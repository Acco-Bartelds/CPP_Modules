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
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"


void	ex00(void)
{
	Animal	beast;
	Animal	*cat = new Cat();
	Animal	*dog = new Dog();

	std::cout << beast.getType() << std::endl;
	std::cout << cat->getType() << std::endl;
	std::cout << dog->getType() << std::endl;

	beast.makeSound();
	cat->makeSound();
	dog->makeSound();

	delete(dog);
	delete(cat);	
}

void	ex01_subject(void)
{
	Animal	*beasts[10];

	for (int i = 0; i < 10; i++)
	{
		if (i % 2)
			beasts[i] = new Cat;
		else
			beasts[i] = new Dog;
	}
	for (int i = 0; i < 10; i++)
		delete beasts[i];
}

void	ex01_ideas(void)
{
	Dog	dog;

	for (int i = 0; i < 100; i++)
	{
		std::cout << "This Dog's Idea = " << dog.getIdea(i) << std::endl;
	}
}

void	ex01_deep_copy(void)
{
	Cat	cat;
	
	std::cout << "This Cat's Idea = " << cat.getIdea(0) << std::endl;
	cat.setIdea(0, "That New Idea");

	Cat cat2(cat);

	std::cout << "This Cat's Idea = " << cat.getIdea(0) << std::endl;
	std::cout << "This Cat's Idea = " << cat2.getIdea(0) << std::endl;
	cat.setIdea(0, "That New New Idea");
	std::cout << "This Cat's Idea = " << cat.getIdea(0) << std::endl;
	std::cout << "This Cat's Idea = " << cat2.getIdea(0) << std::endl;
}

void	tests(void)
{
	// ex00();

	ex01_subject();
	ex01_ideas();
	ex01_deep_copy();
}

int	main(void)
{
	tests();
	return (0);
}
