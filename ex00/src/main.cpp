/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <loic.rey.vs@gmail.com>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 18:05:26 by lorey             #+#    #+#             */
/*   Updated: 2025/06/19 14:52:56 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <deque>
#include <list>


void testVector(){
	std::cout	<<	"~~~~~~~~~~~~~~~~~~~~~" << "\n"
				<<	"|| Testing vectors ||" << "\n"
				<<	"~~~~~~~~~~~~~~~~~~~~~" << std::endl;

	std::vector<int> vect;
	for (int i = 0; i < 10; i++){
		vect.push_back(i);
	}
	try{
		std::cout << *easyfind(vect, 5) << std::endl;
		std::cout << *easyfind(vect, 20) << std::endl;
	}
	catch (std::exception &e){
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

	std::list<int> list;
	for (int i = 0; i < 10; i++){
		list.push_back(i);
	}
	try{
		std::cout << *easyfind(list, 7) << std::endl;
		std::cout << *easyfind(list, 20) << std::endl;
	}
	catch (std::exception &e){
		std::cout << e.what() << std::endl;
	}
}

int main(){
	testVector();
	testDeque();
	testList();
}
