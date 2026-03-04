/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Char.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:57:42 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/04 01:40:34 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Char.hpp"

Char::Char(void): ANumber(0, (std::numeric_limits<char>::min()), (double)std::numeric_limits<char>::max()) {};
Char::Char(const std::string &str): ANumber(str, (std::numeric_limits<char>::min()), (double)std::numeric_limits<char>::max()) {};
Char::Char(const int number): ANumber(number, (std::numeric_limits<char>::min()), (double)std::numeric_limits<char>::max()) {};
Char::Char(const float number): ANumber(number, (std::numeric_limits<char>::min()), (double)std::numeric_limits<char>::max()) {};
Char::Char(const double number): ANumber(number, (std::numeric_limits<char>::min()), (double)std::numeric_limits<char>::max()) {};
Char::Char(const Char &other): ANumber(other) {};
Char::~Char(void)
{
	// std::cout << "Destroying::Char(" << toStr() << ")" << std::endl;
};

Char	&Char::operator=(const Char &other)
{
	ANumber::operator=(other);
	return (*this);
};

void	Char::print(void) const
{
	if (!_is_valid_parsing || _is_nan || overflow())
	{
		std::cout << "impossível";
		return ;
	}
	if (!std::isprint(_value))
	{
		std::cout << "Não exibível";
		return ;
	}
	std::cout << "'" << static_cast<char>(_value) << "'";
};
