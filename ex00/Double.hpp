/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Double.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:45:38 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/03 17:03:51 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOUBLE_HPP
# define DOUBLE_HPP

# include <string>
# include <iostream>
# include <limits>
# include <iomanip>
# include "ANumber.hpp"

class Double: public ANumber
{
	private:

	public:
		Double(void);
		Double(const std::string &str);
		Double(const int number);
		Double(const float number);
		Double(const double number);
		Double(const Double &other);
		~Double(void);
		Double	&operator=(const Double &other);
		void	print(void) const;
};

#endif
