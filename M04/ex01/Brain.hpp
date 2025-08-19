/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   OrthodoxCanonicalForm.hpp                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/09/10 14:30:38 by abarteld      #+#    #+#                 */
/*   Updated: 2023/09/10 14:30:42 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

class Brain
{
private:
	std::string	ideas[100];

protected:

public:
    Brain();
    ~Brain();
    Brain(const Brain &instance);
    Brain &operator=(const Brain &instance);

    std::string getIdea(int idea_number) const;
    void	    setIdea(int idea_number, std::string msg);
};
