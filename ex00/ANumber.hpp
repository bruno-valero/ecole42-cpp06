/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ANumber.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 14:43:46 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 16:41:15 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef NUMBER_HPP
# define NUMBER_HPP

# include <string>
# include <iostream>
# include <limits>
# include <climits>
# include <cstdlib>
# include <cmath>

# define EPS 1e-9

class ANumber
{
	protected:
		double			_value;
		bool			_is_valid_parsing;
		bool			_is_nan;
		const double	_min_value;
		const double	_max_value;

	public:
		ANumber(void);
		ANumber(const std::string &str, double min_value, double max_value);
		ANumber(const int number, double min_value, double max_value);
		ANumber(const float number, double min_value, double max_value);
		ANumber(const double number, double min_value, double max_value);
		ANumber(const ANumber &other);
		virtual ~ANumber(void);

		ANumber			&operator=(const ANumber &other);
		double			overflow(void) const;
		virtual void	print(void) const = 0;
};

std::ostream	&operator<<(std::ostream &os, const ANumber &number);

#endif
