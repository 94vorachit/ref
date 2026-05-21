/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaltansu <oaltansu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 07:09:59 by oaltansu          #+#    #+#             */
/*   Updated: 2026/05/14 07:14:48 by oaltansu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	std::cout << "---ClapTrap---" << std::endl;
	ClapTrap a("bob");
	a.attack("kevin"); //energy point --
	a.takeDamage(8); //hit point -8
	a.beRepaired(1); //energy point --
	for (int i = 0; i < 10; i++)
	{
		a.attack("stuart");
	}
	std::cout << "---END---" << std::endl;
}
