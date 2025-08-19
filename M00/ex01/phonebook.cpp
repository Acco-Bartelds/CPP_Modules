/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   phonebook.cpp                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/08/03 18:50:43 by abarteld      #+#    #+#                 */
/*   Updated: 2023/08/03 18:50:46 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

/*
    std::cout << "" << std::endl;
*/
void    display_contact(Contact contact)
{
    std::cout << std::endl << "Contact Details:" << std::endl;
    std::cout << "First Name: " << contact.first_name << std::endl;
    std::cout << "Last Name: " << contact.last_name << std::endl;
    std::cout << "Nickname: " << contact.nickname << std::endl;
    std::cout << "Phone Number: " << contact.phone_number << std::endl;
    std::cout << "Darkest Secret: " << contact.darkest_secret << std::endl;
}

std::string get_string(std::string msg)
{
    std::string str;
    while (str.empty() && std::cin)
    {
        std::cout << "Enter Your " << msg << std::endl;
        std::getline(std::cin, str, '\n');
    }
    return (str);
}

Contact add_contact(void)
{
    Contact     cont;

    std::cout << "You Are Creating A Contact" << std::endl;
    cont.first_name = get_string("First Name");
    cont.last_name = get_string("Last Name");
    cont.nickname = get_string("Nickname");
    cont.phone_number = get_string("Phone Number");
    cont.darkest_secret = get_string("Darkest Secret");
    if (std::cin)
		std::cout << "You Have Made A Contact" << std::endl;
    return cont;
}

void	print_column(std::string line)
{
	if (line.length() <= 10)
	{
    	std::cout << std::right << std::setw(10) << line;
	}
	else
	{
    	std::cout << line.substr(0,9) << ".";
	}
}

void    search_contact(PhoneBook phonebook)
{
    std::string str;
	int	input;

    std::cout << std::right << std::setw(11) << "Index|";
    std::cout << std::right << std::setw(11) << "First Name|";
    std::cout << std::right << std::setw(11) << "Last Name|";
    std::cout << std::right << std::setw(10) << "Nickname";
    std::cout << std::endl;
	for(int i = 0; i < phonebook.number_of_contacts; i++)
	{

    	std::cout << std::right << std::setw(10) << std::to_string(i + 1);
    	std::cout << "|";
		print_column(phonebook.contacts[i].first_name);
    	std::cout << "|";
		print_column(phonebook.contacts[i].last_name);
    	std::cout << "|";
		print_column(phonebook.contacts[i].nickname);
    	std::cout << std::endl;
	}
    if (std::cin)
    {
        std::getline(std::cin, str, '\n');
		if (!str.empty())
		{
			try {input = stoi(str);}
			catch (std::invalid_argument&)
			{
				std::cerr << "Invalid Index, SEARCH Ended" << std::endl;
				return ;	
			}
			if (input != 0 && input <= phonebook.number_of_contacts)
			{
    			std::cout << "Contact Found" << std::endl;
				display_contact(phonebook.contacts[input - 1]);		
			}
			else
    			std::cerr << "Invalid Index, SEARCH Ended" << std::endl;				
		}
		else
    		std::cerr << "Input Not Detected, SEARCH Ended" << std::endl;
    }
}

int main(void)
{
    PhoneBook   phonebook;
    std::string str;

    int i = 0;
	phonebook.number_of_contacts = 0;
    while (std::cin)
    {
		std::cout << "PhoneBook: COMMANDS;\n\"ADD\", \"SEARCH\", \"EXIT\"" << std::endl;
        std::getline(std::cin, str, '\n');
// std::cout << "You Have Typed: "<< str << std::endl;
        if (str.compare("ADD") == 0)
        {
            phonebook.contacts[i] = add_contact();
            if (phonebook.number_of_contacts < 8)
				phonebook.number_of_contacts++;
			i++;
            i = i % 8;
        }
        else if (str.compare("SEARCH") == 0)
            search_contact(phonebook);
        else if (str.compare("EXIT") == 0)
            break ;
    }
// for (int j = 0; j < i; j++)
// {
// 	display_contact(phonebook.contacts[j]);
// }
    return 0;
}
