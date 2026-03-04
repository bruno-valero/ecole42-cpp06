/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Int.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:45:38 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 17:03:51 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INT_HPP
# define INT_HPP

# include <string>
# include <iostream>
# include <limits>
# include "ANumber.hpp"

class Int: public ANumber
{
	private:

	public:
		Int(void);
		Int(const std::string &str);
		Int(const int number);
		Int(const float number);
		Int(const double number);
		Int(const Int &other);
		~Int(void);
		Int	&operator=(const Int &other);
		void	print(void) const;
};

#endif
