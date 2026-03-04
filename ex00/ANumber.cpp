/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ANumber.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 15:02:28 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 16:43:03 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ANumber.hpp"

static bool	ft_has_only_space(const char *str)
{
	for (int i = 0; str[i] != '\0'; i++)
		if (!std::isspace(str[i]))
			return (false);
	return (true);
};

ANumber::ANumber(void): _value(0), _is_valid_parsing(true), _is_nan(false), _min_value(-std::numeric_limits<double>::max()), _max_value(std::numeric_limits<double>::max()) {};
ANumber::ANumber(const std::string &str, double min_value, double max_value): _value(0), _is_valid_parsing(true), _is_nan(false), _min_value(min_value), _max_value(max_value)
{
	if (ft_has_only_space(str.c_str()))
	{
		_is_valid_parsing = false;
		return ;
	}
	if (str.length() == 3 && str[0] == '\'' && str[2] == '\'')
	{
		_value = static_cast<double>(str[1]);
		std::cout << "_value: " << _value << std::endl;
		return ;
	}
	if (str.length() == 1)
	{
		_value = static_cast<double>(str[0]);
		return ;
	}
	char	*end;
	_value = std::strtod(str.c_str(), &end);
	_is_valid_parsing = (*end == 'f' && ft_has_only_space(end + 1)) || ft_has_only_space(end);
	_is_nan = std::isnan(_value);
	if (_is_nan)
		_is_valid_parsing = true;
};

ANumber::ANumber(const int number, double min_value, double max_value): _value(number), _is_valid_parsing(true), _is_nan(false), _min_value(min_value), _max_value(max_value) {};
ANumber::ANumber(const float number, double min_value, double max_value): _value(number), _is_valid_parsing(true), _is_nan(false), _min_value(min_value), _max_value(max_value) {};
ANumber::ANumber(const double number, double min_value, double max_value): _value(number), _is_valid_parsing(true), _is_nan(false), _min_value(min_value), _max_value(max_value) {};
ANumber::ANumber(const ANumber &other): _value(other._value), _is_valid_parsing(other._is_valid_parsing), _is_nan(other._is_nan), _min_value(other._min_value), _max_value(other._max_value) {};
ANumber::~ANumber(void)
{
	// std::cout << "Destroying::ANumber(" << getValue() << ")" << std::endl;
};

ANumber	&ANumber::operator=(const ANumber &other)
{
	if (this == &other)
		return (*this);
	_value = other._value;
	_is_valid_parsing = other._is_valid_parsing;
	return (*this);
};

double	ANumber::overflow(void) const
{
	if (_value < _min_value)
		return (_value - _min_value);
	if (_value > _max_value)
		return (_value - _max_value);
	return (0.0);
};

std::ostream	&operator<<(std::ostream &os, const ANumber &number)
{
	number.print();
	return (os);
};
