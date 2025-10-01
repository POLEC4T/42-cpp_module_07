/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 12:11:55 by mniemaz           #+#    #+#             */
/*   Updated: 2025/10/01 15:56:31 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array(void) {
	_size = 0;
	_list = new T[0];
}

template <typename T>
Array<T>::~Array(void) {
	delete[] _list;
}

template <typename T>
Array<T>::Array(const Array& copy) {
	_list = new T[copy.size()];
	for(int i = 0; i < copy.size(); i++)
		_list[i] = copy[i];
	_size = copy.size();
}

template <typename T>
Array<T>& Array<T>::operator=(const Array<T>& other) {
	if (this != &other) {
		delete[] _list;
		_list = new T[other.size()];
		for(int i = 0; i < other.size(); i++)
			_list[i] = other[i];
		_size = other.size();
	}
	return (*this);
}

template <typename T>
Array<T>::Array(unsigned int n) {
	_list = new T[n]();
	_size = n;
}

template <typename T>
T& Array<T>::operator[](int idx) {
	if (idx < 0 || idx > size() - 1)
		throw OutOfBoundsException();
	return (_list[idx]);
}

template <typename T>
const T& Array<T>::operator[](int idx) const {
	if (idx < 0 || idx > size() - 1)
		throw OutOfBoundsException();
	return (_list[idx]);
}

template <typename T>
int Array<T>::size(void) const{
	return (_size);
}

template <typename T>
const char* Array<T>::OutOfBoundsException::what() const throw() {
	return "Array: index out of bounds";
}