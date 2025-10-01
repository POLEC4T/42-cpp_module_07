/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   functions.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mniemaz <mniemaz@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 10:39:20 by mniemaz           #+#    #+#             */
/*   Updated: 2025/10/01 15:03:53 by mniemaz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCTION_HPP
#define FUNCTION_HPP

template <typename T>
void swap(T &a, T &b) {
	T tmp;
	tmp = a;
	a = b;
	b = tmp;
}

template <typename T>
T& min(T &a, T &b) {
	if (a < b)
		return (a);
	return (b);
}

template <typename T>
T& max(T &a, T &b) {
	if (a >b)
		return (a);
	return (b);
}

#endif