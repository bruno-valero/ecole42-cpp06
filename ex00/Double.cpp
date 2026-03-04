/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Double.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:57:42 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 17:18:49 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Double.hpp"

Double::Double(void): ANumber(0, (double)-std::numeric_limits<double>::max(), (double)std::numeric_limits<double>::max()) {};
Double::Double(const std::string &str): ANumber(str, (double)-std::numeric_limits<double>::max(), (double)std::numeric_limits<double>::max()) {};
Double::Double(const int number): ANumber(number, (double)-std::numeric_limits<double>::max(), (double)std::numeric_limits<double>::max()) {};
Double::Double(const float number): ANumber(number, (double)-std::numeric_limits<double>::max(), (double)std::numeric_limits<double>::max()) {};
Double::Double(const double number): ANumber(number, (double)-std::numeric_limits<double>::max(), (double)std::numeric_limits<double>::max()) {};
Double::Double(const Double &other): ANumber(other) {};
Double::~Double(void)
{
	// std::cout << "Destroying::Double(" << toStr() << ")" << std::endl;
};

Double	&Double::operator=(const Double &other)
{
	ANumber::operator=(other);
	return (*this);
};

void	Double::print(void) const
{
	if (!_is_valid_parsing)
	{
		std::cout << "impossível";
		return ;
	}
	if (_is_nan)
	{
		std::cout << "nan";
		return ;
	}
	double	overflow_size = overflow();
	if (overflow_size != 0)
		std::cout << (overflow_size < 0 ? "-inf" : "+inf");
	else if (std::fabs(_value - std::floor(_value)) < EPS)
		std::cout << std::fixed << std::setprecision(1) << _value;
	else
		std::cout << std::fixed << _value;
};
