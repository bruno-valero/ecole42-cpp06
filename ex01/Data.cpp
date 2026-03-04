/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 02:31:42 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/04 02:35:47 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"

Data::Data(void): a(10), b(10), c(10) {};
Data::Data(int a_, float b_, char c_): a(a_), b(b_), c(c_) {};
Data::Data(const Data &other): a(other.a), b(other.b), c(other.c) {};
Data::~Data(void)
{
	std::cout << "Destroying::Data()" << std::endl;
};
Data	&Data::operator=(const Data &other)
{
	a = other.a;
	b = other.b;
	c = other.c;
	return (*this);
};
