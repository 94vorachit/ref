/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaltansu <oaltansu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 07:10:13 by oaltansu          #+#    #+#             */
/*   Updated: 2026/05/14 07:24:06 by oaltansu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int	main(void)
{
	std::cout << "---ScavTrap---" << std::endl;
	ScavTrap b("scav");
	b.attack("stella");
	b.guardGate();
	b.takeDamage(20);
	b.attack("back");
	b.takeDamage(90);
	b.attack("front");
	std::cout << "---END---" << std::endl;
}
