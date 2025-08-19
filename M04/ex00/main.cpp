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
#include "WrongAnimal.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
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

void	ex00_Wrong(void)
{
	WrongAnimal	wrong_beast;
	WrongAnimal	*wrong_cat = new WrongCat();

	std::cout << wrong_beast.getType() << std::endl;
	std::cout << wrong_cat->getType() << std::endl;

	wrong_beast.makeSound();
	wrong_cat->makeSound();

	delete(wrong_cat);
}

void	tests(void)
{
	ex00();
	ex00_Wrong();
}

int	main(void)
{
	tests();
	return (0);
}
