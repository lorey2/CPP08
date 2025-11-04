/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 18:34:30 by lorey             #+#    #+#             */
/*   Updated: 2025/06/20 14:46:50 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <MutantStack.hpp>
#include <list>
#include <vector>
#include <deque>
#include <cstdlib>
#include <stdlib.h>


void testMutantStack(){
	std::cout	<<	"~~~~~~~~~~~~~~~~" << "\n"
				<<	"test MutantStack" << "\n"
				<<	"~~~~~~~~~~~~~~~~" << std::endl;
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);
}

void sameWithList(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| test with list ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~~~" << std::endl;
	std::list<int> mstack;
	mstack.push_back(5);
	mstack.push_back(17);
	std::cout << mstack.back() << std::endl;
	mstack.pop_back();
	std::cout << mstack.size() << std::endl;
	mstack.push_back(3);
	mstack.push_back(5);
	mstack.push_back(737);
	mstack.push_back(0);
	std::list<int>::iterator it = mstack.begin();
	std::list<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	// std::stack<int> s(mstack);
}

void sameWithVect(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| test with vect ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~~~" << std::endl;
	std::vector<int> mstack;
	mstack.push_back(5);
	mstack.push_back(17);
	std::cout << mstack.back() << std::endl;
	mstack.pop_back();
	std::cout << mstack.size() << std::endl;
	mstack.push_back(3);
	mstack.push_back(5);
	mstack.push_back(737);
	mstack.push_back(0);
	std::vector<int>::iterator it = mstack.begin();
	std::vector<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	// std::stack<int> s(mstack);
}

void sameWithDeque(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| test with deque ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~~~~" << std::endl;
	std::deque<int> mstack;
	mstack.push_back(5);
	mstack.push_back(17);
	std::cout << mstack.back() << std::endl;
	mstack.pop_back();
	std::cout << mstack.size() << std::endl;
	mstack.push_back(3);
	mstack.push_back(5);
	mstack.push_back(737);
	mstack.push_back(0);
	std::deque<int>::iterator it = mstack.begin();
	std::deque<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	// std::stack<int> s(mstack);
}

int main()
{
	testMutantStack();
	sameWithList();
	sameWithVect();
	sameWithDeque();
	return 0;
}
