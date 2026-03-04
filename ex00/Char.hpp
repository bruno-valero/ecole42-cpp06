/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Char.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:45:38 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/04 01:21:51 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHAR_HPP
# define CHAR_HPP

# include <string>
# include <iostream>
# include <limits>
# include <climits>
# include "ANumber.hpp"

class Char: public ANumber
{
	private:

	public:
		Char(void);
		Char(const std::string &str);
		Char(const int number);
		Char(const float number);
		Char(const double number);
		Char(const Char &other);
		~Char(void);
		Char	&operator=(const Char &other);
		void	print(void) const;
};

#endif
