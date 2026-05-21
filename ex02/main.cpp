/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaltansu <oaltansu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 07:10:36 by oaltansu          #+#    #+#             */
/*   Updated: 2026/05/14 07:29:40 by oaltansu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int	main(void)
{
	std::cout << "---FragTrap---" << std::endl;
	FragTrap c("orange");
	c.attack("siamese");
	c.beRepaired(99999);
	c.highFivesGuys();
	c.takeDamage(100099);
	c.attack("tabby");
	std::cout << "---END---" << std::endl;
}
