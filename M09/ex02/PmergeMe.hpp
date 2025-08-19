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
#include <map>
#include <deque>
#include <vector>
#include <algorithm>
#include <chrono>


// Forbidden: std::multimap, std::set, std::list
// Used: std::deque, std::vector, std::map
class PmergeMe
{
private:
    PmergeMe();
	// std::deque<int> _numbers;

protected:

public:
    ~PmergeMe();
    PmergeMe(const PmergeMe &instance);
    PmergeMe &operator=(const PmergeMe &instance);
};

	std::deque<int> parse_input(int argc, char *argv[]);
	std::deque<int> fill_struct(std::string arg, std::deque<int> &numbers);
	void			print_input(std::deque<int> numbers);
	void			fjmi_sort(std::deque<int> numbers);
	void			fjmi_sort(std::vector<int> numbers);
	size_t			get_jacobthal(size_t position);