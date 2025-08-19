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

#include <string>
#include <map>
#include <set>
#include <iostream>
#include <fstream>
#include <iomanip>
#include <ctime>
// #include

#ifndef FILENAME
#define FILENAME "data.csv"
#endif


typedef std::multimap<std::string, float> t_map;
typedef std::pair<std::string, float> pair;

// Used: std::multimap, std::set
class BitcoinExchange
{
private:
	t_map	_data;
	t_map	_input;
	void	parse_data(std::string filename);
	bool	is_float(std::string value);

protected:

public:
    BitcoinExchange();
    ~BitcoinExchange();
    BitcoinExchange(const BitcoinExchange &instance);
    BitcoinExchange &operator=(const BitcoinExchange &instance);
	
	int	exchange(std::string filename);
};
