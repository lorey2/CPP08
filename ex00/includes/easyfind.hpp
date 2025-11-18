/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 14:22:51 by lorey             #+#    #+#             */
/*   Updated: 2025/11/18 14:23:52 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <algorithm>
#include <exception>


class NotFoundException : public std::exception{
	public:
		virtual const char* what() const throw(){
			return ("Number not found");
		}
};

template <typename T>
typename T::iterator easyfind(T &container, int n){
	typename T::iterator it;

	it = std::find(container.begin(), container.end(), n);
	if (it == container.end())
		throw NotFoundException();
	return (it);
}


//just for const container
template <typename T>
typename T::const_iterator easyfind(const T &container, int n) {
	typename T::const_iterator it;

	it = std::find(container.begin(), container.end(), n);
	if (it == container.end())
		throw NotFoundException();
	return (it);
}
