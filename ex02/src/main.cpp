/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 12:04:02 by mniemaz           #+#    #+#             */
/*   Updated: 2025/10/01 15:53:47 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Array.hpp"

#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"

void printSeparator(const std::string& title) {
	std::cout << "\n" << BLUE << "========== " << title << " ==========" << RESET << std::endl;
}

int main(void) {
	printSeparator("Int array of size 5");
	Array<int> intArray(5);
	for (int i = 0; i < 5; i++) {
		intArray[i] = i * 10;
	};
	for (int i = 0; i < 5; i++) {
		std::cout << "intArray[" << i << "] = " << intArray[i] << std::endl;
	};

	printSeparator("String array of size 3");
	Array<std::string> strArray(3);
	strArray[0] = "Hello";
	strArray[1] = "World";
	strArray[2] = "!";
	for (int i = 0; i < 3; i++) {
		std::cout << "strArray[" << i << "] = " << strArray[i] << std::endl;
	};

	printSeparator("Out of bounds access");
	try {
		std::cout << intArray[5] << std::endl;
	} catch (std::exception& e) {
		std::cout << e.what() << std::endl;
	}
	try {
		std::cout << strArray[-1] << std::endl;
	} catch (std::exception& e) {
		std::cout << e.what() << std::endl;
	}

	printSeparator("Const array");
	const Array<int> constIntArray = intArray;
	// READING WORKS
	std::cout << "constIntArray[2] = " << constIntArray[2] << std::endl;
	// WRITING DOES NOT WORK (as expected)
	std::cout << "Try to uncomment 'constIntArray[0] = 42'" << std::endl;
	// uncommenting the next line will make the prog crash
	// constIntArray[0] = 42;
}