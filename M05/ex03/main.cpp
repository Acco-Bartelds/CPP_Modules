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
#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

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

void	ex01(void) // Cannot Be Used Since Form.hpp has become AForm.hpp
{
// 	Bureaucrat	rat("DJ", 13);
// 	Form		f1("Song", 17, 13);
// 	Form		f2("Classic", 11, 7);
// 	Form		f3("Heresy", 666, 0);
// 	Form		f4;

// 	std::cout << rat;
// 	std::cout << f1;
// 	std::cout << f2;
// 	std::cout << f3;
// 	std::cout << f4 << std::endl;

// 	rat.signForm(f1);
// 	rat.signForm(f2);
// 	std::cout << std::endl;
	
// 	f1.beSigned(rat);
// 	f2.beSigned(rat);
}

void	ex02(void)
{
	Bureaucrat	bur("GetsItDone", 1);
	Bureaucrat	rat("Soldier", 150);
	Bureaucrat	b1("PPF", 6);
	Bureaucrat	b2("RRF", 46);
	Bureaucrat	b3("SCF", 138);
	AForm		*f1;
	
	f1 = new PresidentialPardonForm("White House");
	f1->beSigned(rat);
	f1->execute(rat);
	f1->beSigned(bur);
	f1->execute(rat);
	f1->beSigned(rat);
	std::cout << *f1 << std::endl;
	delete f1;

	f1 = new PresidentialPardonForm("White House");
	b1.signForm(*f1);
	b1.executeForm(*f1);
	std::cout << *f1 << std::endl;
	delete f1;

	f1 = new RobotomyRequestForm("Factory");
	b2.signForm(*f1);
	b2.executeForm(*f1);
	std::cout << *f1 << std::endl;
	delete f1;

	f1 = new ShrubberyCreationForm("Garden");
	b3.signForm(*f1);
	b3.executeForm(*f1);
	std::cout << *f1 << std::endl;
	delete f1;

}

void	ex02_forms(void)
{
	Bureaucrat	bur("GetsItDone", 1);
	AForm		*f1;

	std::cout << std::endl;
	f1 = new PresidentialPardonForm("Prescott");
	bur.signForm(*f1);
	bur.executeForm(*f1);
	delete (f1);

	std::cout << std::endl;
	f1 = new RobotomyRequestForm("Carmine");
	bur.signForm(*f1);
	bur.executeForm(*f1);
	delete (f1);

	std::cout << std::endl;
	f1 = new ShrubberyCreationForm("Dom's Room");
	bur.signForm(*f1);
	bur.executeForm(*f1);
	delete (f1);

	// Same Tests, Using The Form's Member Functions Directly
	// std::cout << std::endl;
	// f1 = new PresidentialPardonForm("Prescott");
	// f1->beSigned(bur);
	// f1->execute(bur);
	// delete (f1);

	// std::cout << std::endl;
	// f1 = new RobotomyRequestForm("Carmine");
	// f1->beSigned(bur);
	// f1->execute(bur);
	// delete (f1);

	// std::cout << std::endl;
	// f1 = new ShrubberyCreationForm("Dom's Room");
	// f1->beSigned(bur);
	// f1->execute(bur);
	// delete (f1);
}

void	ex03_basic(void)
{
	Intern	pisciner;
	AForm	*f1;

	f1 = pisciner.makeForm("PresidentialPardon", "Codam1");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("presidential pardon", "Codam2");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("Robotomy333333333333Request", "Codam3");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("robotomy 4444444444444 request", "Codam4");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("Creation Of Shrubbery", "Codam5");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("blblacreationblblashrubbery", "Codam6");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("Random BS", "Codam7");
	delete f1; std::cout << std::endl;
	// if (f1)
	// 	std::cout << *f1;
}

void	ex03_advanced(void)
{
	Intern	pisciner;
	AForm	*f1;

	f1 = pisciner.makeForm("Shrubbery Creation, PresidentialPardon and RobotomyRequest", "Codam1");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("presi dential par don", "Codam2");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("So Our Dear Friend Wants To Be A Robot, Which Is Why We Turned To You, Head Of rObOToMY, Can We Request You To Perform This Operation?", "Codam3");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("Requesting Robotomy", "Codam4");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("I'd Like Some Shrubbery To Be Created Here", "Codam5");
	delete f1; std::cout << std::endl;
	f1 = pisciner.makeForm("Pardon Me, I'd like to request some shrubbery creation for our presidential garden", "Codam6"); //Showcasing That Widening The Parameters For Finding A Form Also Has Negative Consequences
	delete f1;
}


void	tests(void)
{
	// ex00();
	// ex01();
	// ex02();
	// ex02_forms();
	ex03_basic();
	ex03_advanced();
}

int	main(void)
{
	tests();
	return (0);
}
