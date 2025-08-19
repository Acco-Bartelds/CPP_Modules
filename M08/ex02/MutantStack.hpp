/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.hpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:42 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

// #include
#include <iostream>
#include <stack>
#include <deque>
#include <iterator>

// template <typename T, typename Container = std::deque<T>>
template <typename T>
class MutantStack : public std::stack<T>
{
private:

protected:

public:
    MutantStack<T>();
    ~MutantStack<T>();
    MutantStack<T>(const MutantStack<T> &instance);
    MutantStack<T> &operator=(const MutantStack<T> &instance);

	// typedef 'iterator', as an iterator for whatever container was used for this instance of std::stack<T>
	typedef typename std::stack<T>::container_type::iterator iterator;
	
	iterator		begin(void);
	iterator		end(void);
};

#include "MutantStack.tpp"
