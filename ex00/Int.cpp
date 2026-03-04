/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Int.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:57:42 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 17:18:49 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Int.hpp"

Int::Int(void): ANumber(0, std::numeric_limits<int>::min(), (double)std::numeric_limits<int>::max()) {};
Int::Int(const std::string &str): ANumber(str, std::numeric_limits<int>::min(), (double)std::numeric_limits<int>::max()) {};
Int::Int(const int number): ANumber(number, std::numeric_limits<int>::min(), (double)std::numeric_limits<int>::max()) {};
Int::Int(const float number): ANumber(number, std::numeric_limits<int>::min(), (double)std::numeric_limits<int>::max()) {};
Int::Int(const double number): ANumber(number, std::numeric_limits<int>::min(), (double)std::numeric_limits<int>::max()) {};
Int::Int(const Int &other): ANumber(other) {};
Int::~Int(void)
{
	// std::cout << "Destroying::Int(" << toStr() << ")" << std::endl;
};

Int	&Int::operator=(const Int &other)
{
	ANumber::operator=(other);
	return (*this);
};

void	Int::print(void) const
{
	if (!_is_valid_parsing || _is_nan || overflow())
	{
		std::cout << "impossível";
		return ;
	}
	std::cout << static_cast<int>(_value);
};
