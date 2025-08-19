/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/08/24 17:51:54 by abarteld      #+#    #+#                 */
/*   Updated: 2023/08/24 17:51:56 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

// #include ""
// #include <>
#include "MutantStack.hpp"
#include <list>

void	subject_test()
{
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	//[...]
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


void	tests(void)
{
	std::string	strs[] = {"First", "Second", "Third", "Fourth"};
	
	
	MutantStack<std::string> mstack;
	mstack.push(strs[0]);
	mstack.push(strs[1]);
	mstack.push(strs[2]);
	mstack.pop();
	mstack.push(strs[3]);

	MutantStack<std::string>::iterator it = mstack.begin();
	MutantStack<std::string>::iterator ite = mstack.end();
	std::cout << "\tStrings In MutantStack\n";
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	std::list<std::string> list;
	list.push_back(strs[0]);
	list.push_back(strs[1]);
	list.push_back(strs[2]);
	list.pop_back();
	list.push_back(strs[3]);

	std::list<std::string>::iterator lit = list.begin();
	std::list<std::string>::iterator lite = list.end();
	std::cout << "\tStrings In std::list\n";
	while (lit != lite)
	{
		std::cout << *lit << std::endl;
		++lit;
	}
}

int	main(void)
{
	subject_test();
	tests();
	return (0);
}
