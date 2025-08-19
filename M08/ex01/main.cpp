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
#include "Span.hpp"

void	tests(void)
{
	std::cout << "\t\t START MY TESTS\n";
	std::cout << "\n\tShows: The Condition For Creating A Span Instance\n";
	try
	{
		Span sp = Span(0);
		// Span sp = Span(1);
		// Span sp = Span(-1);
	}	catch (std::exception &e) {std::cout << e.what() << std::endl;}

	std::cout << "\n\tShows: The Condition For Calculating A Span\n";
	try
	{
		Span sp = Span(2);
		sp.shortestSpan();
		// sp.longestSpan();
	}	catch (std::exception &e) {std::cout << e.what() << std::endl;}

	std::cout << "\n\tShows: What Happens When You Add A Number To A Full Span\n";
	try
	{
		Span sp = Span(2);
		sp.addNumber(17);
		sp.addNumber(117);
		sp.addNumber(0);
	}	catch (std::exception &e) {std::cout << e.what() << std::endl;}

	std::cout << "\n\tShows: What Happens When You Add Too Many Numbers To A Span\n";
	try
	{
		Span sp = Span(3);
		sp.addNumber(1);
		int nums[] = {2, 3, 4};
		sp.addNumbers(nums, sizeof(nums) / sizeof(int));
	}	catch (std::exception &e) {std::cout << e.what() << std::endl;}

	std::cout << "\n\tShows: That The Program Works With 10000+ Numbers In A Span (Array Version)\n";
	try
	{
		Span sp = Span(10001);
		int nums[] = RANDOM_10001;
		sp.addNumbers(nums, sizeof(nums) / sizeof(int));
		// sp.addNumber(117); // Just here in case you want to test that it's actually 10001 numbers
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}	catch (std::exception &e) {std::cout << e.what() << std::endl;}

	std::cout << "\n\tShows: That The Program Works With 10000+ Numbers In A Span (Deque Version)\n";
	try
	{
		Span sp = Span(10001);
		std::deque<int> list;
		int nums[] = RANDOM_10001;
		list.insert(list.end(), nums, nums + sizeof(nums) / sizeof(int));
		sp.addNumbers(nums, sizeof(nums) / sizeof(int));
		// sp.addNumber(117); // Just here in case you want to test that it's actually 10001 numbers
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
	}	catch (std::exception &e) {std::cout << e.what() << std::endl;}
	
	std::cout << "\n\tShows: Copy Construction\n";
	try
	{
		Span sp = Span(10001);
		std::deque<int> list;
		int nums[] = RANDOM_10001;
		list.insert(list.end(), nums, nums + sizeof(nums) / sizeof(int));
		sp.addNumbers(nums, sizeof(nums) / sizeof(int));
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;

		Span copy(sp);
		
		std::cout << copy.shortestSpan() << std::endl;
		std::cout << copy.longestSpan() << std::endl;
	}	catch (std::exception &e) {std::cout << e.what() << std::endl;}

		std::cout << "\n\tShows: Copy Assignment Overload (And Deep Copy)\n";
	try
	{
		Span copy(10001);

		{
			Span sp = Span(10001);
			std::deque<int> list;
			int nums[] = RANDOM_10001;
			list.insert(list.end(), nums, nums + sizeof(nums) / sizeof(int));
			sp.addNumbers(nums, sizeof(nums) / sizeof(int));
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;

			copy = sp;
		}
		std::cout << copy.shortestSpan() << std::endl;
		std::cout << copy.longestSpan() << std::endl;
		}	catch (std::exception &e) {std::cout << e.what() << std::endl;}
	std::cout << "\t\t END MY TESTS\n\n";
}
void	subject_test(void)
{
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
}

int	main(void)
{
	tests();
	subject_test();
	return (0);
}
