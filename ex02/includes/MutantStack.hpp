/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorey <lorey@student.42lausanne.ch>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 12:22:04 by lorey             #+#    #+#             */
/*   Updated: 2025/06/20 13:03:35 by lorey            ###   LAUSANNE.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <stack>
template <typename type>
class MutantStack : public std::stack<type> {
	public:
		MutantStack<type>() {}
		MutantStack<type>(const MutantStack<type>& mut) { *this = mut; }

		MutantStack<type>& operator=(const MutantStack<type>& mut) {
		if (this != &mut)
			this->c = mut.c;
		return *this;
		}

		~MutantStack<type>() {}

		typedef typename std::stack<type>::container_type::iterator iterator;
		typedef typename std::stack<type>::container_type::const_iterator const_iterator;
		typedef typename std::stack<type>::container_type::reverse_iterator reverse_iterator;
		typedef typename std::stack<type>::container_type::const_reverse_iterator const_reverse_iterator;

		iterator begin() { return this->c.begin(); }
		iterator end() { return this->c.end(); }

		const_iterator begin() const { return this->c.begin(); }
		const_iterator end() const { return this->c.end(); }

		reverse_iterator rbegin() { return this->c.rbegin(); }
		reverse_iterator rend() { return this->c.rend(); }

		const_reverse_iterator rbegin() const { return this->c.rbegin(); }
		const_reverse_iterator rend() const { return this->c.rend(); }
};
