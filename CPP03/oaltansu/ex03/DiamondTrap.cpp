/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaltansu <oaltansu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 07:10:49 by oaltansu          #+#    #+#             */
/*   Updated: 2026/05/14 07:10:50 by oaltansu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

// Constructor
DiamondTrap::DiamondTrap(std::string cons_name)
	: ClapTrap(cons_name + "_clap_name"),
	 ScavTrap(cons_name), FragTrap(cons_name), name(cons_name)
{
    std::cout << "DiamondTrap constructor called" << std::endl;
	hit_points = 100;
    energy_points = 50;
    attack_damage = 30;
}

// Copy constructor
DiamondTrap::DiamondTrap(const DiamondTrap &other) 
    : ClapTrap(other), ScavTrap(other), FragTrap(other), name(other.name)
{
    std::cout << "DiamondTrap copy constructor called" << std::endl;
}

// Assignment operator overload
DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
    std::cout << "DiamondTrap assignment operator called" << std::endl;
    if (this != &other)
    {
        ClapTrap::operator=(other);
        name = other.name;
    }
    return (*this);
}

// Destructor
DiamondTrap::~DiamondTrap(void)
{
    std::cout << "DiamondTrap destructor called" << std::endl;
}

void DiamondTrap::whoAmI()
{
	std::cout << "my name is " << name << "." << std::endl;
	std::cout << "my ClapTrap name is " << ClapTrap::name << "." << std::endl; 
}
