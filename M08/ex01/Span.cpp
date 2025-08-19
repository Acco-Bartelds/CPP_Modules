/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.cpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:27 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:29 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

/*Default Constructor*/
Span::Span(void) : _size(0)
{
	std::cout << "Span: Default Constructor Called" << std::endl;
}

/*Variable Constructor*/

Span::Span(unsigned int N) : _size(N)
{
	std::cout << "Span: Variable Constructor Called" << std::endl;

	if (_size < 2)
		throw std::invalid_argument("ERROR: Creating A Span Instance Requires A Size Of At Least 2\n");
}

/*Destructor*/
Span::~Span(void)
{
    std::cout << "Span: Destructor Called" << std::endl;
}

/*Copy Constructor*/
Span::Span(const Span &instance) : _size(instance._size)
{
    std::cout << "Span: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
Span &Span::operator=(const Span &instance)
{
    std::cout << "Span: Copy Assignment Overload Called" << std::endl;
	if (this->_size < instance._list.size())
		throw std::invalid_argument("ERROR: This Instance Of Span Can't Fit This Many Numbers\n");
	_list.insert(_list.end(), instance._list.begin(), instance._list.end());
	return (*this);
}

/*Member Functions*/
void	Span::addNumber(int num)
{
	if (this->_size == this->_list.size())
		throw std::invalid_argument("ERROR: This Instance Of Span Can't Fit Another Number\n");
	_list.insert(_list.end(), num);
}

void	Span::addNumbers(int int_arr[], unsigned int size)
{
	if (_list.size() + size > this->_size)
		throw std::invalid_argument("ERROR: This Instance Of Span Can't Fit This Many Numbers\n");
	_list.insert(_list.end(), int_arr, int_arr + size);
}

void	Span::addNumbers(std::deque<int> &instance)
{
	if (_list.size() + instance.size() > this->_size)
		throw std::invalid_argument("ERROR: This Instance Of Span Can't Fit This Many Numbers\n");
	_list.insert(_list.end(), instance.begin(), instance.end());
}

long	Span::shortestSpan(void)
{
	if (this->_list.size() < 2)
		throw std::invalid_argument("ERROR: Calculating A Span Requires At Least 2 Numbers, Please Add More\n");

	std::sort(_list.begin(), _list.end());
	std::deque<long> result;
	std::adjacent_difference(_list.begin(), _list.end(), std::back_inserter(result));
	return (*std::min_element(++result.begin(), result.end()));
}

long	Span::longestSpan(void)
{
	if (this->_list.size() < 2)
		throw std::invalid_argument("ERROR: Calculating A Span Requires At Least 2 Numbers, Please Add More\n");
	
	return ((*std::max_element(_list.begin(), _list.end()) - (*std::min_element(_list.begin(), _list.end()))));
}

/*Getters*/
/*Setters*/
/*Exceptions*/
/*Outstream Overload*/