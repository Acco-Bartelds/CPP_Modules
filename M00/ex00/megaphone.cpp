/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   megaphone.cpp                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/07/27 16:18:42 by abarteld      #+#    #+#                 */
/*   Updated: 2023/07/27 16:18:45 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

char *ft_toupper_str(char *str)
{
	int	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] -= 32;
		i++;
	}
	return (str);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	for (int i = 1; i < argc; i++)
	{
		std::cout << ft_toupper_str(argv[i]);
	}
	std::cout << std::endl;
}
