/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Float.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:45:38 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 17:03:51 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FLOAT_HPP
# define FLOAT_HPP

# include <string>
# include <iostream>
# include <limits>
# include <iomanip>
# include "ANumber.hpp"

class Float: public ANumber
{
	private:

	public:
		Float(void);
		Float(const std::string &str);
		Float(const int number);
		Float(const float number);
		Float(const double number);
		Float(const Float &other);
		~Float(void);
		Float	&operator=(const Float &other);
		void	print(void) const;
};

#endif
