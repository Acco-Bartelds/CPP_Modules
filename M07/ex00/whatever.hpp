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

// #include <>
#include <iostream>

// class OCF
// {
// private:

// protected:

// public:
//     OCF();
//     ~OCF();
//     OCF(const OCF &instance);
//     OCF &operator=(const OCF &instance);
// };

template <typename T> void swap(T &arg1, T &arg2)
{
	T	tmp;
	tmp = arg1;
	arg1 = arg2;
	arg2 = tmp;
}
template <typename T> T &min(T &arg1, T &arg2)
{
	return (arg1 < arg2 ? arg1 : arg2);
}
template <typename T> T &max(T &arg1, T &arg2)
{
	return (arg1 > arg2 ? arg1 : arg2);
}
