/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 02:27:27 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/04 02:47:12 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

Serializer::Serializer(void) {};
Serializer::Serializer(const Serializer &other) {(void)other;};
Serializer::~Serializer(void)
{
	std::cout << " Destroying:Serializer()" << std::endl;
};
Serializer	&Serializer::operator=(const Serializer &other)
{
	(void)other;
	return (*this);
};

uintptr_t Serializer::serialize(Data* ptr)
{
		return (reinterpret_cast<uintptr_t>(ptr));
	}

Data* Serializer::deserialize(uintptr_t raw)
{
	return (reinterpret_cast<Data *>(raw));
}
