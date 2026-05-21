/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaltansu <oaltansu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 07:11:00 by oaltansu          #+#    #+#             */
/*   Updated: 2026/05/14 07:40:33 by oaltansu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int	main(void)
{
	std::cout << "---DiamondTrap---" << std::endl;
	DiamondTrap d("momo"); 
	d.attack("sana"); //30
	d.whoAmI();
	std::cout << "---END---" << std::endl;
}
