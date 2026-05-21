/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaltansu <oaltansu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 07:11:04 by oaltansu          #+#    #+#             */
/*   Updated: 2026/05/14 07:11:05 by oaltansu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

// Constructor
ScavTrap::ScavTrap(std::string cons_name) : ClapTrap(cons_name)
{
    std::cout << "ScavTrap constructor called" << std::endl;
	hit_points = 100;
	energy_points = 50;
	attack_damage = 20;
}

// Copy constructor
ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

// Assignment operator overload
ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    std::cout << "ScavTrap assignment operator called" << std::endl;
    if (this != &other)
	{
		ClapTrap::operator=(other);
	}
    return (*this);
}

// Destructor
ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destructor called" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (hit_points <= 0 || energy_points <= 0)
	{
		std::cout << "ScavTrap " << name << " has no hit points/energy points to attack" << std::endl;
		return ;
	}
	energy_points -= 1;
	std::cout << "ScavTrap " << name << " attacks " << target << ", causing " 
	<<attack_damage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << name << " is now in Gatekeeper mode" << std::endl;
}
