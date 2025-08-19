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
// #include <iostream>

#include "sifl.hpp"

void	test1(void)
{
	std::ofstream	file;
	std::string		filename = "testfile1";
	std::string		str1 = "4";
	std::string		str2 = "13";

	file.open(filename);
	if (!file.good())
	{
		std::cout << "Test 1 Could Not Begin, File Creation Failed\n";
		return ;
	}
	file << "We Are Going To Take This Number (Four) And Replace It With The Number (4)\n";
	file.close();
	sed_is_for_losers(filename, str1, str2);
}

void	test2(void)
{
	std::ofstream	file;
	std::string		filename = "testfile2";
	std::string		str1 = "";
	std::string		str2 = "Sevens"; // Pretty Good Novel, Can Recommend

	file.open(filename);
	if (!file.good())
	{
		std::cout << "Test 2 Could Not Begin, File Creation Failed\n";
		return ;
	}
	file << "Since Str1 Is Empty And An Error Will Be Thrown, This Content Is Irrelevant";
	file.close();
	sed_is_for_losers(filename, str1, str2);
}

void	test3(void)
{
	std::ofstream	file;
	std::string		filename = "testfile3";
	std::string		str1 = "Does Not Matter";
	std::string		str2 = "Still Doesn't";

	// file.open(filename);
	// if (!file.good())
	// {
	// 	std::cout << "Test 3 Could Not Begin, File Creation Failed\n";
	// 	return ;
	// }
	// file << "Passing It A Filename To A File That Doesnt Exist, You Could Also Run This Test By Modifying File Rights";
	// file.close();
	sed_is_for_losers(filename, str1, str2);
}

void	test4(void)
{
	std::ofstream	file;
	std::string		filename = "testfile4: With The Really Long Name So SIFL Can't Add \".replace\" To It. NowIt's084NowIt's094NowIt's104NowIt's114NowIt's124NowIt's134NowIt's144NowIt's154NowIt's164NowIt's174NowIt's184NowIt's194NowIt's204NowIt's214NowIt's224NowIt's234NowIt's244NowIt's254";
	// std::string		filename = "testfile4: With The Really Long Name So SIFL Can't Add \".replace\" To It. NowIt's084NowIt's094NowIt's104NowIt's114NowIt's124NowIt's134NowIt's144NowIt's154NowIt's164NowIt's174NowIt's184NowIt's194NowIt's204NowIt's214NowIt's224NowIt's234NowIt's244"; //To show that the filename size is the issue
	std::string		str1 = "1";
	std::string		str2 = "2";

	file.open(filename);
	if (!file.good())
	{
		std::cout << "Test 4 Could Not Begin, File Creation Failed\n";
		return ;
	}
	file << "The Filename Is Too Long For SIFL To Add .replace To";
	file.close();
	sed_is_for_losers(filename, str1, str2);
}

void	tests(void)
{
// Proper User Input: No Errors Occur
	test1();
// String 1 Is Empty: An Error Is Displayed, File Remains Unchanged
	test2();
// File Doesn't Exist: An Error Is Displayed, File Remains Unchanged
	test3();
// Outfile Can't Be Created: An Error Is Displayed, File Remains Unchanged (Example: Filename Is Too Long To Add .replace to)
	test4();
}

int	main(int argc, char *argv[])
{
	if (argc != 4)
	{
		std::cout << "ERROR: Incorrect Number Of Parameters" << std::endl;
		return (1);
	}
//From Input
	sed_is_for_losers(argv[1], argv[2], argv[3]);

	// tests();

	system("leaks -q sifl");
	return (0);
}
