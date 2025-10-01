/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 11:16:41 by mniemaz           #+#    #+#             */
/*   Updated: 2025/10/01 15:02:24 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "iter.hpp"

template <typename T>
void increment(T& val) {
    val++;
}

template <typename T>
void print(const T& val) {
    std::cout << val << " ";
}

int main(void) {
    int list[] = {1, 2, 3, 4, 5, 6};
    
    std::cout << "Before increment:" << std::endl;
    iter(list, 6, print<int>);
	std::cout << std::endl;
    
    iter(list, 6, increment<int>);
    
    std::cout << "After increment:" << std::endl;
    iter(list, 6, print<int>);
	std::cout << std::endl;
    
    // const array
    const int constList[] = {10, 20, 30};
    iter(constList, 3, print<int>);
	std::cout << std::endl;
    
    std::string words[] = {"Hello", "World"};
    iter(words, 2, print<std::string>);
    
    return 0;
}