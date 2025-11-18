/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 14:26:47 by lorey             #+#    #+#             */
/*   Updated: 2025/11/18 14:29:19 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <deque>
#include <list>



// we use * because easyfind return an iterator.
void testVector(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| Testing vectors ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~~~~" << std::endl;

	std::vector<int> vect;
	for (int i = 0; i < 10; i++){
		vect.push_back(i);
	}
	try{
		std::cout << *easyfind(vect, 4) << std::endl;
		std::cout << *easyfind(vect, 20) << std::endl;
	}
	catch (std::exception &e){
		std::cout << e.what() << std::endl;
	}
}

void testConstVector() {
	std::cout   <<	 "~~~~~~~~~~~~~~~~~~~~~~~~~~~" << "\n"
				<<	 "|| Testing CONST vector  ||" << "\n"
				<<	 "~~~~~~~~~~~~~~~~~~~~~~~~~~~" << std::endl;

	int staticValues[] = {0, 1, 2, 3, 5};

	const std::vector<int> constVect(staticValues, staticValues + 5);

	try {
		std::cout << *easyfind(constVect, 5) << std::endl;
		std::cout << *easyfind(constVect, 20) << std::endl;
	}
	catch (std::exception &e) {
		std::cout << e.what() << std::endl;
	}
}

void testList(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| Testing list ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~" << std::endl;

	std::list<int> list;
	for (int i = 0; i < 10; i++){
		list.push_back(i);
	}
	try{
		std::cout << *easyfind(list, 6) << std::endl;
		std::cout << *easyfind(list, 20) << std::endl;
	}
	catch (std::exception &e){
		std::cout << e.what() << std::endl;
	}
}

void testDeque(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| Testing deck ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~" << std::endl;

	std::deque<int> deque;
	for (int i = 0; i < 10; i++){
		deque.push_back(i);
	}
	try{
		std::cout << *easyfind(deque, 7) << std::endl;
		std::cout << *easyfind(deque, 20) << std::endl;
	}
	catch (std::exception &e){
		std::cout << e.what() << std::endl;
	}
}

int main(){
	testVector();
	testConstVector();
	testList();
	testDeque();
}
