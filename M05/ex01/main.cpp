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
#include "Bureaucrat.hpp"
#include "Form.hpp"

void	ex00(void)
{
	Bureaucrat op("Broken(op)", 0);
	std::cout << op << std::endl;

	Bureaucrat up("Broken(up)", 151);
	std::cout << up << std::endl;

	Bureaucrat	rat;
	std::cout << rat << std::endl;

	rat.decrementGrade();
	std::cout << rat << std::endl;

	rat.decrementGrade();
	std::cout << rat << std::endl;

	rat.incrementGrade();
	std::cout << rat << std::endl;

	rat.incrementGrade();
	std::cout << rat << std::endl;

	rat.incrementGrade();
	std::cout << rat << std::endl;


	rat.decrementGrade();
	std::cout << rat << std::endl;

	Bureaucrat	named("Politician", 1);
	std::cout << named << std::endl;

	named.incrementGrade();
	std::cout << named << std::endl;

	named.incrementGrade();
	std::cout << named << std::endl;

	named.decrementGrade();
	std::cout << named << std::endl;

	named.decrementGrade();
	std::cout << named << std::endl;

	named.decrementGrade();
	std::cout << named << std::endl;

	named.incrementGrade();
	std::cout << named << std::endl;
}

void	ex01(void)
{
	Bureaucrat	rat("DJ", 13);
	Form		f1("Song", 17, 13);
	Form		f2("Classic", 11, 7);
	Form		f3("Heresy", 666, 0);
	Form		f4;

	std::cout << rat;
	std::cout << f1;
	std::cout << f2;
	std::cout << f3;
	std::cout << f4 << std::endl;

	rat.signForm(f1);
	rat.signForm(f2);
	std::cout << std::endl;
	
	f1.beSigned(rat);
	f2.beSigned(rat);

}

void	tests(void)
{
	// ex00();
	ex01();
}



int	main(void)
{
	tests();
	return (0);
}
