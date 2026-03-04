/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 02:23:21 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/04 02:35:00 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATA_HPP
# define DATA_HPP

# include <iostream>

class Data {

	public:
		int a;
		float b;
		char c;

		Data(void);
		Data(int a_, float b_, char c_);
		Data(const Data &other);
		~Data(void);
		Data	&operator=(const Data &other);
};


#endif
