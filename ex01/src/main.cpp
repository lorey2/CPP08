/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <loic.rey.vs@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 18:05:26 by lorey             #+#    #+#             */
/*   Updated: 2025/06/19 16:59:21 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

void subjectTest(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| Subject Test ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~" << std::endl;
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
}

void bigTest(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| Biiiiig Test ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~" << std::endl;
	Span sp3 = Span(100000);
	std::vector<int> v2;
	std::srand(time(NULL));
	for (int i = 0; i < 100000; i++)
	{
		
		int random_int = rand() % 1000000000;
		v2.push_back(random_int);
	}
	try
	{
		sp3.addNumber(v2.begin(), v2.end());
		std::cout << "shortest span: " << sp3.shortestSpan() << std::endl;
		std::cout << "longest span: " << sp3.longestSpan() << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}
}

void edgeCase(){
	std::cout << "\n~~~~~~~~~~~~~~~~~~~~~~" << "\n"
          << "|| Edge Case Tests ||" << "\n"
          << "~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

// Test 1: Empty Span
try {
    Span sp_empty = Span(5);
    std::cout << "Empty Span shortest: " << sp_empty.shortestSpan() << std::endl;
} catch (const std::exception& e) {
    std::cout << "Empty Span shortest (expected error): " << e.what() << std::endl;
}
try {
    Span sp_empty = Span(5);
    std::cout << "Empty Span longest: " << sp_empty.longestSpan() << std::endl;
} catch (const std::exception& e) {
    std::cout << "Empty Span longest (expected error): " << e.what() << std::endl;
}

// Test 2: Span with one element
try {
    Span sp_one = Span(1);
    sp_one.addNumber(42);
    std::cout << "One Element Span shortest: " << sp_one.shortestSpan() << std::endl;
} catch (const std::exception& e) {
    std::cout << "One Element Span shortest (expected error): " << e.what() << std::endl;
}
try {
    Span sp_one = Span(1);
    sp_one.addNumber(42);
    std::cout << "One Element Span longest: " << sp_one.longestSpan() << std::endl;
} catch (const std::exception& e) {
    std::cout << "One Element Span longest (expected error): " << e.what() << std::endl;
}

// Test 3: Span with two elements (min for span calculation)
std::cout << "\n--- Two Elements ---" << std::endl;
try {
    Span sp_two = Span(2);
    sp_two.addNumber(5);
    sp_two.addNumber(10);
    std::cout << "Span [5, 10] shortest: " << sp_two.shortestSpan() << " (Expected: 5)" << std::endl;
    std::cout << "Span [5, 10] longest: " << sp_two.longestSpan() << " (Expected: 5)" << std::endl;
} catch (const std::exception& e) {
    std::cout << "Two Elements Test Error: " << e.what() << std::endl;
}

try {
    Span sp_two_neg = Span(2);
    sp_two_neg.addNumber(-10);
    sp_two_neg.addNumber(-5);
    std::cout << "Span [-10, -5] shortest: " << sp_two_neg.shortestSpan() << " (Expected: 5)" << std::endl;
    std::cout << "Span [-10, -5] longest: " << sp_two_neg.longestSpan() << " (Expected: 5)" << std::endl;
} catch (const std::exception& e) {
    std::cout << "Two Negative Elements Test Error: " << e.what() << std::endl;
}

try {
    Span sp_two_mixed = Span(2);
    sp_two_mixed.addNumber(-5);
    sp_two_mixed.addNumber(5);
    std::cout << "Span [-5, 5] shortest: " << sp_two_mixed.shortestSpan() << " (Expected: 10)" << std::endl;
    std::cout << "Span [-5, 5] longest: " << sp_two_mixed.longestSpan() << " (Expected: 10)" << std::endl;
} catch (const std::exception& e) {
    std::cout << "Two Mixed Elements Test Error: " << e.what() << std::endl;
}

}

int main(){
	edgeCase();
	subjectTest();
	bigTest();
	return 0;
}
