/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 10:47:53 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 18:57:21 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include "Char.hpp"
#include "Int.hpp"
#include "Float.hpp"
#include "Double.hpp"


void	ScalarConverter::convert(const std::string &literal)
{
	ANumber	*char_value = new Char(literal);
	ANumber	*int_value = new Int(literal);
	ANumber	*float_value = new Float(literal);
	ANumber	*double_value = new Double(literal);

	std::cout << "char: " << *char_value << std::endl;
	std::cout << "int: " << *int_value << std::endl;
	std::cout << "float: " << *float_value << std::endl;
	std::cout << "double: " << *double_value << std::endl;

	delete char_value;
	delete int_value;
	delete float_value;
	delete double_value;
};

ScalarConverter::ScalarConverter(void) {};
ScalarConverter::ScalarConverter(const ScalarConverter &other) {(void)other;};
ScalarConverter::~ScalarConverter(void) {};

ScalarConverter	&ScalarConverter::operator=(const ScalarConverter &other)
{
	(void)other;
	return (*this);
};

