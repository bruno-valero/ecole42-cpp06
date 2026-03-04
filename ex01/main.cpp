/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 02:29:50 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/04 02:37:34 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include "Data.hpp"

int main(void)
{
	Data* originalPtr = new Data(42, 3.14f, 'A');

	std::cout << "Dados originais:" << std::endl;
	std::cout << "a: " << originalPtr->a << ", b: " << originalPtr->b << ", c: " << originalPtr->c << std::endl;

	uintptr_t raw = Serializer::serialize(originalPtr);
	std::cout << "\nValor serializado (raw): " << raw << std::endl;

	Data* restoredPtr = Serializer::deserialize(raw);

	std::cout << "\nPonteiro original: " << originalPtr << std::endl;
	std::cout << "Ponteiro restaurado: " << restoredPtr << std::endl;

	std::cout << "\nDados restaurados:" << std::endl;
	std::cout << "a: " << restoredPtr->a << ", b: " << restoredPtr->b << ", c: " << restoredPtr->c << std::endl;

	if (originalPtr == restoredPtr) {
		std::cout << "\nOs ponteiros são iguais!" << std::endl;
	} else {
		std::cout << "\nOs ponteiros NÃO são iguais!" << std::endl;
	}

	delete originalPtr;

	return (0);
}
