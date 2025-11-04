/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 15:08:32 by lorey             #+#    #+#             */
/*   Updated: 2025/06/19 16:43:50 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <vector>
#include <algorithm>
#include <iostream>
#include <exception>

class Span{
	private:
		unsigned int _N;
		std::vector<int> _vect;
	public:
		Span();
		Span(unsigned int N);
		Span(const Span &span);
		Span &operator=(const Span &span);
		~Span();
		void addNumber(int number);
		void addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end);
		unsigned int shortestSpan();
		unsigned int longestSpan();
		class FullContainerException : public std::exception{
			public:
				virtual const char *what() const throw();
		};

		class NotEnoughNumbersException : public std::exception{
			public:
				virtual const char *what() const throw();
		};
};
