/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   sifl.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: abarteld <abarteld@student.codam.n>          +#+                     */
/*                                                   +#+                      */
/*   Created: 2023/08/29 15:50:46 by abarteld      #+#    #+#                 */
/*   Updated: 2023/08/29 15:50:49 by abarteld      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "sifl.hpp"

void	create_outfile(std::string infile_name, std::string str1, std::string str2)
{
	std::ifstream	infile;
	std::ofstream	outfile;
	std::string		line;
	std::string		content;
	std::string		outfile_name;

	infile.open(infile_name);
	if (!infile.good())
	{
		std::cout << "ERROR: Incorrect File" << std::endl;
		infile.close();
		return ;
	}

	outfile_name = infile_name.append(".replace");
	outfile.open(outfile_name);
	if (!outfile.good())
	{
		std::cout << "ERROR: Could Not Create Outfile" << std::endl;
		outfile.close();
		return ;
	}

	while (infile.good() && getline(infile, line))
	{
		content.append(line);
		if (!infile.eof())
			content.append("\n");
	}

	int	pos;
	int	len = str1.length();
	while (content.find(str1) != -1)
	{
		pos = content.find(str1);
		content.erase(pos, len);
		content.insert(pos, str2);
	}
	outfile << content;

	infile.close();
	outfile.close();
}

void	sed_is_for_losers(std::string infile_name, std::string str1, std::string str2)
{
	if (str1.empty())
	{
		std::cout << "ERROR: String Cannot Be Empty" << std::endl;
		return ;
	}
	create_outfile(infile_name, str1, str2);
}
