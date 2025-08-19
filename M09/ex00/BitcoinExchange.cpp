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

#include "BitcoinExchange.hpp"

/*Default Constructor*/
BitcoinExchange::BitcoinExchange(void)
{
	// std::cout << "BitcoinExchange: Default Constructor Called" << std::endl;
	parse_data(FILENAME);
}

/*Variable Constructor*/

/*Destructor*/
BitcoinExchange::~BitcoinExchange(void)
{
    // std::cout << "BitcoinExchange: Destructor Called" << std::endl;
}

/*Copy Constructor*/
BitcoinExchange::BitcoinExchange(const BitcoinExchange &instance)
{
    // std::cout << "BitcoinExchange: Copy Constructor Called" << std::endl;
    *this = instance;
}

/*Copy Assignment Overload*/
BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &instance)
{
    // std::cout << "BitcoinExchange: Copy Assignment Overload Called" << std::endl;
	_data = instance._data;
	_input = instance._input;
	return (*this);
}

/*Member Functions*/

void	BitcoinExchange::parse_data(std::string filename)
{
	std::ifstream file(filename.c_str());
	if (!file.good())
		throw (std::invalid_argument("ERROR: There Is An Issue Reading The Required Data File"));
	std::streampos start = file.tellg();
	std::string line;
	

	std::getline(file, line, '\n');
	if (line.compare("date,exchange_rate"))
		throw(std::invalid_argument("ERROR: The Data File Is Formatted Incorrectly"));
	for (std::size_t p; !file.eof(); line.clear())
	{
		std::getline(file, line, '\n');
		if (!(file.eof() && line.empty()))
		{
			p = line.find_first_of('.');
			if	(
				line.length() < 12					|| \
				line.find_first_of('-') != 4		|| \
				line.find_last_of('-') != 7			|| \
				line.find_last_of(',') != 10		|| \
				(p != std::string::npos && p < 10)	|| \
				(p == line.length() - 1)			|| \
				line.find_last_of('.') != p			
				)
				throw(std::invalid_argument("ERROR: The Data File Is Formatted Incorrectly"));
			if (p != std::string::npos)
				line.erase(p, 1);
			line.erase(10, 1);
			line.erase(7, 1);
			line.erase(4, 1);
			if (line.find_first_not_of("0123456789") != std::string::npos)
				throw(std::invalid_argument("ERROR: The Data File Is Formatted Incorrectly"));
		}
	}


	file.clear();
	file.seekg(start);
	std::getline(file, line, '\n');
	char	str[11];
	for (std::tm tmb{}; !file.eof(); line.clear())
	{
		std::getline(file, line, '\n');
		if (!(file.eof() && line.empty()))
		{
			strptime(line.substr(0,10).c_str(), "%Y-%m-%d", &tmb);
			std::mktime(&tmb);
			strftime(str, 11, "%Y-%m-%d", &tmb);
			if (line.substr(0,10).compare(str))
				throw(std::invalid_argument("ERROR: There Is An Incorrect Date In The Data File"));
			_data.insert(pair(line.substr(0, 10), std::stof(line.substr(11))));
		}
	}


	std::set<pair> test;
	test.insert(_data.begin(), _data.end());
	if (test.size() != _data.size())
		throw (std::invalid_argument("ERROR: There Are Duplicate Dates In The Data File"));
}

bool	BitcoinExchange::is_float(std::string value)
{
	if (value.find_first_not_of("0123456789-.") != std::string::npos								|| \
		(value.find_last_of('-') != 0 && value.find_last_of('-') != std::string::npos)				|| \
		(value.find_last_of('.') == value.length() - 1 && value.find_last_of('.') != std::string::npos)	|| \
		value.find_last_of('.') != value.find_first_of('.')
		)
		return (false);
	try		{std::stof(value);}
	catch	(std::exception& e) {return (false);}
	return (true);
}

int	BitcoinExchange::exchange(std::string filename)
{
	std::ifstream file(filename.c_str());
	std::string line;
	try
	{
		if (!file.good())
			throw(std::invalid_argument("ERROR: There Is An Issue Reading The Input File"));
		

		std::getline(file, line, '\n');
		if (line.compare("date | value"))
			throw(std::invalid_argument("ERROR: The Input File Is Formatted Incorrectly"));
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << std::endl;
		return (-1);
	}

	char	str[11];
	std::tm tmb{};
	for (pair pr; !file.eof(); line.clear())
	{
		std::getline(file, line, '\n');
		if (!(file.eof() && line.empty()))
		{
			if (line.length() < 14 || line.substr(10, 3).compare(" | ") || !is_float(line.substr(13)))
				{std::cerr << "ERROR: Bad Input => " << line << std::endl; continue;}

			strptime(line.substr(0,10).c_str(), "%Y-%m-%d", &tmb);
			std::mktime(&tmb);
			strftime(str, 11, "%Y-%m-%d", &tmb);
			if (line.substr(0,10).compare(str))
				{std::cerr << "ERROR: Non-Existing Date\n"; continue;}

			pr = pair(line.substr(0, 10), std::stof(line.substr(13)));

			if (pr.second <= 0 || pr.second >= 1000)
				{std::cerr << "ERROR: Not A Number Between 0 & 1000\n"; continue;}
		
			std::multimap<std::string, float>::iterator it;
			it = _data.upper_bound(pr.first);
			if (it == _data.begin())
				{std::cerr << "ERROR: Input Date Is Before The Earliest Date In The Data File\n"; continue;}
			it--;

			std::cout << pr.first << " => " << pr.second << " = " << pr.second * it->second << std::endl;
		}
	}
	return (0);
}
/*Getters*/
/*Setters*/
/*Exceptions*/
/*Outstream Overload*/