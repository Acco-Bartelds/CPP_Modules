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
#include "Base.hpp"

Base	*generate(void);
void	identify(Base *p);
void	identify(Base &p);

void	tests(void)
{
	Base *ptr = generate();
	Base &ref = *ptr;
	std::cout << "Checking Pointer:\t";
	identify(ptr);
	std::cout << "Checking Reference:\t";
	identify(ref);
	delete ptr;
}

int	main(void)
{
	tests();
	return (0);
}

Base *generate(void)
{
	srand(time(NULL));
	int t1 = rand();
	int t2 = rand();
	int t3 = rand();

	if (t1 >= t2 && t1 >= t3)
	{
		// std::cout << "Created A\n"; //Use To Verify
		return (new A());
	}
	else if (t2 >= t1 && t2 >= t3)
	{
		// std::cout << "Created B\n"; //Use To Verify
		return (new B());
	}
	else
	{
		// std::cout << "Created C\n"; //Use To Verify
		return (new C());
	}
}

void identify(Base* p)
{
	if(dynamic_cast<A *>(p))
		std::cout << "A\n";
	else if(dynamic_cast<B *>(p))
		std::cout << "B\n";
	else if(dynamic_cast<C *>(p))
		std::cout << "C\n";
	else
		std::cout << "N-n-nani?\n";
}

void identify(Base& p)
{
	try
	{
		A &a = dynamic_cast<A &>(p);
		std::cout << "A\n";
	}
	catch (std::exception &e)
	{}
	
	try
	{
		B &b = dynamic_cast<B &>(p);
		std::cout << "B\n";
	}
	catch (std::exception &e)
	{}
	
	try
	{
		C &c = dynamic_cast<C &>(p);
		std::cout << "C\n";
	}
	catch (std::exception &e)
	{}
}
