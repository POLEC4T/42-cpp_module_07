/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 11:59:22 by mniemaz           #+#    #+#             */
/*   Updated: 2025/10/01 15:47:03 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstddef>

template <typename T>
class Array {
	private:
		T* _list;
		size_t _size;

	public:
		Array(void);
		~Array(void);
		Array(const Array<T>& copy);
		Array<T>& operator=(const Array<T>& other);
		T& operator[](int idx);
		const T& operator[](int idx) const;

		Array(unsigned int n);
		int size(void) const;

		class OutOfBoundsException: public std::exception {
			public:
				virtual const char* what() const throw();
		};
};

#include "Array.tpp"


#endif