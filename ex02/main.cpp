/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 10:52:29 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/03/04 11:28:42 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include "functions.h"
#include <ctime>
#include <cstdlib>

int main() {
	srand(time(0));
	Base	*obj = generate();
	Base	obj_static = A();
	identify(obj);
	identify(&obj_static);
	identify(*obj);
	identify(obj_static);

	delete obj;

	return (0);
}
