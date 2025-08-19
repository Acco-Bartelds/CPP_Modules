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
#include "PmergeMe.hpp"

std::deque<int> fill_struct(std::string arg, std::deque<int> &numbers)
{
	if (arg.empty() || arg.find_first_not_of("0123456789 ") != arg.npos)
		throw (std::invalid_argument("ERROR: Not A Positive Integer"));
	
	size_t pos;
	for (std::string num; !arg.empty(); num.clear())
	{
		pos = arg.find_first_of(' ');
		num = arg.substr(0, pos);
		numbers.push_back(std::stoi(num));
// std::cout << "num = "<< num << "\targ = "<< arg << "\t pos = " << pos << std::endl;
		if (pos != arg.npos)
			arg = arg.substr(pos + 1);
		else
			break ;
	}
	return (numbers);
}

void	print_input(std::deque<int> numbers)
{
	std::map<int, std::string> sorted;
	std::deque<int>::iterator it = numbers.begin();
	std::deque<int>::iterator ite = numbers.end();
	for(;it != ite; it++)
		sorted.insert(std::pair<int, std::string>(*it, ""));
	
	if (sorted.size() != numbers.size())
		throw(std::invalid_argument("ERROR: Duplicate Detected"));
	
	std::cout << "Before:\t";
	for (size_t i = 0; i < numbers.size(); i++)
		std::cout << " " << numbers[i];
	
	std::map<int, std::string>::iterator sit = sorted.begin();
	std::map<int, std::string>::iterator site = sorted.end();
	std::cout << "\nAfter:\t";
	for (; sit != site; sit++)
		std::cout << " " << sit->first;
}

std::deque<int> parse_input(int argc, char *argv[])
{
	std::deque<int> numbers;
	if (argc < 2)
		throw(std::invalid_argument("ERROR, Not Enough Arguments"));

	for (int i = 1; i < argc; i++)
		numbers = fill_struct(argv[i], numbers);

	print_input(numbers);
	return (numbers);
}

void			fjmi_sort(std::deque<int> numbers)
{
	std::deque<int>	a;
	std::deque<int>	b;

	size_t size = numbers.size();
	std::deque<int>::iterator pos;
	size_t posi;
	for (size_t i = 0; i < size; i++)
	{
		posi = 0;
		if (i + 1 < size)
		{
			if (numbers[i] > numbers[i + 1])
			{
				pos = std::upper_bound(a.begin(), a.end(), numbers[i]);
				for (std::deque<int>::iterator it = a.end(); pos != it; pos++)
					posi++;
				pos = std::upper_bound(a.begin(), a.end(), numbers[i]);
				a.insert(pos, numbers[i]);
				pos = b.end();
				pos -= posi;
				b.insert(pos, numbers[i + 1]);
				i++;
			}
			else
			{
				pos = std::upper_bound(a.begin(), a.end(), numbers[i + 1]);
				for (std::deque<int>::iterator it = a.end(); pos != it; pos++)
					posi++;
				pos = std::upper_bound(a.begin(), a.end(), numbers[i + 1]);
				a.insert(pos, numbers[i + 1]);
				pos = b.end();
				pos -= posi;
				b.insert(pos, numbers[i]);
				i++;
			}
		}
		else
			b.push_back(numbers[i]);
	}
	// std::cout << "\na: ";
	// for (size_t i = 0; i < a.size(); i++)
	// 	std::cout << " " << a[i];
	// std::cout << "\nb: ";
	// for (size_t i = 0; i < b.size(); i++)
	// 	std::cout << " " << b[i];
	// std::cout << std::endl;

	a.push_front(b[0]);
	size_t jkt_pos = 3;
	size_t jkt_res = get_jacobthal(jkt_pos) - 1;
	size_t jkt_prev = 0;
	size = b.size();
	if (jkt_res >= size)
		jkt_res = size - 1;
	for (size_t i = 1; i < size; i++)
	{
		pos = std::upper_bound(a.begin(), a.begin() + jkt_res + i, b[jkt_res]);
		a.insert(pos, b[jkt_res]);
		jkt_res--;
		if (jkt_res == jkt_prev)
		{
			jkt_prev = get_jacobthal(jkt_pos) - 1;
			jkt_pos++;
			jkt_res = get_jacobthal(jkt_pos) - 1;
			if (jkt_res >= size)
				jkt_res = size - 1;
		}
	}
	// std::cout << "\na" << a.size() << ": ";
	// for (size_t i = 0; i < a.size(); i++)
	// 	std::cout << " " << a[i];
	// std::cout << "\nb: ";
	// for (size_t i = 0; i < b.size(); i++)
	// 	std::cout << " " << b[i];
	// std::cout << std::endl;
}



void			fjmi_sort(std::vector<int> numbers)
{
	std::vector<int>	a;
	std::vector<int>	b;

	size_t size = numbers.size();
	std::vector<int>::iterator pos;
	size_t posi;
	for (size_t i = 0; i < size; i++)
	{
		posi = 0;
		if (i + 1 < size)
		{
			if (numbers[i] > numbers[i + 1])
			{
				pos = std::upper_bound(a.begin(), a.end(), numbers[i]);
				for (std::vector<int>::iterator it = a.end(); pos != it; pos++)
					posi++;
				pos = std::upper_bound(a.begin(), a.end(), numbers[i]);
				a.insert(pos, numbers[i]);
				pos = b.end();
				pos -= posi;
				b.insert(pos, numbers[i + 1]);
				i++;
			}
			else
			{
				pos = std::upper_bound(a.begin(), a.end(), numbers[i + 1]);
				for (std::vector<int>::iterator it = a.end(); pos != it; pos++)
					posi++;
				pos = std::upper_bound(a.begin(), a.end(), numbers[i + 1]);
				a.insert(pos, numbers[i + 1]);
				pos = b.end();
				pos -= posi;
				b.insert(pos, numbers[i]);
				i++;
			}
		}
		else
			b.push_back(numbers[i]);
	}
	// std::cout << "\na: ";
	// for (size_t i = 0; i < a.size(); i++)
	// 	std::cout << " " << a[i];
	// std::cout << "\nb: ";
	// for (size_t i = 0; i < b.size(); i++)
	// 	std::cout << " " << b[i];
	// std::cout << std::endl;

	a.insert(a.begin(), (b[0]));
	size_t jkt_pos = 3;
	size_t jkt_res = get_jacobthal(jkt_pos) - 1;
	size_t jkt_prev = 0;
	size = b.size();
	if (jkt_res >= size)
		jkt_res = size - 1;
	for (size_t i = 1; i < size; i++)
	{
		pos = std::upper_bound(a.begin(), a.begin() + jkt_res + i, b[jkt_res]);
		a.insert(pos, b[jkt_res]);
		jkt_res--;
		if (jkt_res == jkt_prev)
		{
			jkt_prev = get_jacobthal(jkt_pos) - 1;
			jkt_pos++;
			jkt_res = get_jacobthal(jkt_pos) - 1;
			if (jkt_res >= size)
				jkt_res = size - 1;
		}
	}
	// std::cout << "\na" << a.size() << ": ";
	// for (size_t i = 0; i < a.size(); i++)
	// 	std::cout << " " << a[i];
	// std::cout << std::endl;
}

size_t	get_jacobthal(size_t position)
{
	if (position == 0)
		return (0);
	if (position == 1)
		return (1);
	return (get_jacobthal(position - 1) + 2 * get_jacobthal(position - 2)); //optimize ToDont
}

int	main(int argc, char *argv[])
{
	try
	{
		std::deque<int> numbers = parse_input(argc, argv);
		
		std::deque<int>::iterator it = numbers.begin();
		std::deque<int>::iterator ite = numbers.end();
		std::vector<int> numbers2;
		for(;it != ite; it++)
			numbers2.push_back(*it);




		std::chrono::steady_clock::time_point begin = std::chrono::steady_clock::now();
		std::cout << "\nstd::deque\tTime To Process A Range Of "<< numbers.size() << " Elements:\t";
		fjmi_sort(numbers);
		std::chrono::steady_clock::time_point end = std::chrono::steady_clock::now();
		std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end - begin).count() << "[ms]\t";
		std::cout << std::chrono::duration_cast<std::chrono::nanoseconds> (end - begin).count() << "[ns]";
		
		begin = std::chrono::steady_clock::now();
		std::cout << "\nstd::vector\tTime To Process A Range Of "<< numbers2.size() << " Elements:\t";
		fjmi_sort(numbers2);
		end = std::chrono::steady_clock::now();
		std::cout << std::chrono::duration_cast<std::chrono::milliseconds>(end - begin).count() << "[ms]\t";
		std::cout << std::chrono::duration_cast<std::chrono::nanoseconds> (end - begin).count() << "[ns]";
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n'; //Change To Other Error Message For Reduced Functionality
		std::cerr << "Error\n";
	}
	
	return (0);
}
