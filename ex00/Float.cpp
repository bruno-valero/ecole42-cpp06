/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Float.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:57:42 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 17:18:49 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Float.hpp"

Float::Float(void): ANumber(0, (double)(-std::numeric_limits<float>::max()), (double)std::numeric_limits<float>::max()) {};
Float::Float(const std::string &str): ANumber(str, (double)(-std::numeric_limits<float>::max()), (double)std::numeric_limits<float>::max()) {};
Float::Float(const int number): ANumber(number, (double)(-std::numeric_limits<float>::max()), (double)std::numeric_limits<float>::max()) {};
Float::Float(const float number): ANumber(number, (double)(-std::numeric_limits<float>::max()), (double)std::numeric_limits<float>::max()) {};
Float::Float(const double number): ANumber(number, (double)(-std::numeric_limits<float>::max()), (double)std::numeric_limits<float>::max()) {};
Float::Float(const Float &other): ANumber(other) {};
Float::~Float(void)
{
	// std::cout << "Destroying::Float(" << toStr() << ")" << std::endl;
};

Float	&Float::operator=(const Float &other)
{
	ANumber::operator=(other);
	return (*this);
};

void	Float::print(void) const
{
	if (!_is_valid_parsing)
	{
		std::cout << "impossível";
		return ;
	}
	if (_is_nan)
	{
		std::cout << "nanf";
		return ;
	}
	double	overflow_size = overflow();
	if (overflow_size != 0)
	{
		std::cout << (overflow_size < 0 ? "-inff" : "+inff");
		return ;
	}
	else if (_value - std::floor(_value) < EPS)
		std::cout << std::fixed << std::setprecision(1) << static_cast<float>(_value);
	else
		std::cout << std::fixed << static_cast<float>(_value);
	std::cout << "f";
};
