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

#include "iter.hpp"
// #include <>

void	remove_char_from_string(std::string &str)
{
	size_t	to_remove = 1;

	str = str.substr(0, str.length() - to_remove);
}

void	tests(void)
{
	std::string str_arr[] = {"String1", "String2", "String3", "String4"};
	int int_arr[] = {7, 13, 42, 117};
	float float_arr[] = {0.0f, 0.01f, 1.17f, 42.42f};

	print_array(str_arr, 4, "str_arr");
	print_array(int_arr, 4, "int_arr");
	print_array(float_arr, 4, "float_arr");

// Calls can either be implicit or explicit
	// iter(str_arr, 4, &remove_char_from_string);
	// iter(int_arr, 4, &multiply_number);
	// iter(float_arr, 4, &multiply_number);

	iter<std::string>(str_arr, 4, &remove_char_from_string);
	iter<int>(int_arr, 4, &multiply_number);
	iter<float>(float_arr, 4, &multiply_number);

	std::cout << "\n\tITERATED\n\n";

	print_array(str_arr, 4, "str_arr");
	print_array(int_arr, 4, "int_arr");
	print_array(float_arr, 4, "float_arr");
}

int	main(void)
{
	tests();
	return (0);
}
