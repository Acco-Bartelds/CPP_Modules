/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.cpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:27 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:29 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain(void)
{
	std::string	msg = "Idea #";

	for(int	i = 0; i < 100; i++)
	{
		this->ideas[i] = msg;
		this->ideas[i].append(std::to_string(i + 1));
	}
	std::cout << "Brain: Default Constructor Called" << std::endl;
}

Brain::~Brain(void)
{
    std::cout << "Brain: Destructor Called" << std::endl;
}

Brain::Brain(const Brain &instance)
{
    std::cout << "Brain: Copy Constructor Called" << std::endl;
    *this = instance;
}

Brain &Brain::operator=(const Brain &instance)
{
    std::cout << "Brain: Copy Assignment Constructor Called" << std::endl;
	return (*this);
}

std::string Brain::getIdea(int idea_number) const
{
	return (this->ideas[idea_number]);
}

void	Brain::setIdea(int idea_number, std::string msg)
{
	this->ideas[idea_number] = msg;
}
