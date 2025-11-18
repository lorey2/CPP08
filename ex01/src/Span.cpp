/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:05:15 by lorey             #+#    #+#             */
/*   Updated: 2025/11/18 14:35:55 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(){
	this->_N = 0;
}

Span::Span(unsigned int N){
	this->_N = N;
}

Span::Span(const Span &span){
	this->_N = span._N;
	this->_vect = span._vect;
}

Span &Span::operator=(const Span &span){
	if (this != &span){
		this->_N = span._N;
		this->_vect = span._vect;
	}
	return (*this);
}

Span::~Span(){

}

void Span::addNumber(int n){
	if (this->_vect.size() >= _N){
		throw FullContainerException();
	}
	this->_vect.push_back(n);
}

void Span::addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end){
	if (this->_vect.size() + std::distance(begin, end) > this->_N){
		throw FullContainerException();
	}
	this->_vect.insert(this->_vect.end(), begin, end);
}

unsigned int Span::shortestSpan(){
	if (this->_vect.size() <= 1)
		throw NotEnoughNumbersException();
	std::sort(this->_vect.begin(), this->_vect.end());
	int min = this->_vect[1] - this->_vect[0];
	for (unsigned int i = 1; i < this->_vect.size(); i++){
		if (this->_vect[i] - this->_vect[i - 1] < min)
			min = this->_vect[i] - this->_vect[i - 1];
	}
	return (min);
}


unsigned int Span::longestSpan(){
	if (this->_vect.size() <= 1)
		throw NotEnoughNumbersException();
	std::sort(this->_vect.begin(), this->_vect.end());
	return(this->_vect[this->_vect.size() - 1] - this->_vect[0]);
}

const char *Span::FullContainerException::what() const throw(){
	return ("Container is full");
}

const char *Span::NotEnoughNumbersException::what() const throw(){
	return ("Not enough numbers in container");
}
