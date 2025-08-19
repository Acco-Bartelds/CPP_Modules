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

#include "Array.hpp"
// #include <>

void	iter(int arr[], size_t len, void (*func)(int &element))
{
	for (size_t i = 0; i < len; i++)
	{
		func(arr[i]);
	}
}

#ifndef MULT
# define MULT 2
#endif

void	multiply_number(int &number)
{
	int	mult = MULT;

	number *= mult;
}

void	tests(void)
{
	Array<void *>		empty_arr = Array<void *>();
	Array<int>			Arr_int = Array<int>(4);
	Array<std::string>	Arr_str = Array<std::string>(4);

	std::string str_arr[] = {"String1", "String2", "String3", "String4"};
	int int_arr[] = {7, 13, 42, 117};

	std::cout << "\tInitialized\n\n";
	print_array(Arr_int.get_addr(), Arr_int.size(), "Arr_int");
	print_array(Arr_str.get_addr(), Arr_str.size(), "Arr_str");

	for (unsigned int i = 0; i < Arr_int.size(); i++)
		Arr_int[i] = int_arr[i];

	for (unsigned int i = 0; i < Arr_str.size(); i++)
		Arr_str[i] = str_arr[i];

	std::cout << "\n\tFilled\n\n";
	print_array(Arr_int.get_addr(), Arr_int.size(), "Arr_int");
	print_array(Arr_str.get_addr(), Arr_str.size(), "Arr_str");

	{
		Array<int>			Arr_int_temp(Arr_int);
		Array<std::string>	Arr_str_temp = Arr_str;

		std::cout << "\n\tCopied\n\n";
		print_array(Arr_int_temp.get_addr(), Arr_int_temp.size(), "Arr_int_temp");
		print_array(Arr_str_temp.get_addr(), Arr_str_temp.size(), "Arr_str_temp");

		iter(Arr_int.get_addr(), Arr_int.size(), &multiply_number);
		
		std::cout << "\n\tModified\n\n";
		print_array(Arr_int.get_addr(), Arr_int.size(), "Arr_int");
		print_array(Arr_int_temp.get_addr(), Arr_int_temp.size(), "Arr_int_temp");



	}

	std::cout << "\n\tDestroyed Temp\n\n";
	print_array(Arr_int.get_addr(), Arr_int.size(), "Arr_int");
	print_array(Arr_str.get_addr(), Arr_str.size(), "Arr_str");

	std::cout << "\n\tTesting Out Of Bounds\n\n";
	try
	{
		Arr_int[Arr_int.size() + 10];
	}
	catch (std::exception &e)
	{
		std::cout << e.what() << std::endl;
	}

	int *a = new int[3];
	std::cout << "Test (No Initialization): " << a[0] << std::endl;
	std::cout << "Test (No Initialization): " << a[1] << std::endl;
	std::cout << "Test (No Initialization): " << a[2] << std::endl;
	delete[] a;

	a = new int[3]();
	std::cout << "Test (Default Initialization): " << a[0] << std::endl;
	std::cout << "Test (Default Initialization): " << a[1] << std::endl;
	std::cout << "Test (Default Initialization): " << a[2] << std::endl;
	delete[] a;
}

int	main(void)
{
	tests();
	return (0);
}
