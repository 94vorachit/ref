/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: oaltansu <oaltansu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 07:10:08 by oaltansu          #+#    #+#             */
/*   Updated: 2026/05/14 07:10:09 by oaltansu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

// Constructor
ClapTrap::ClapTrap(std::string cons_name)
	: name(cons_name), hit_points(10), energy_points(10), attack_damage(0)
{
	std::cout << "ClapTrap constructor called" << std::endl;
}

// Copy constructor
ClapTrap::ClapTrap(const ClapTrap &other)
	:name(other.name), hit_points(other.hit_points), energy_points(other.energy_points), attack_damage(other.attack_damage)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
}

// Assignment operator overload
ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    if (this != &other)
	{
		name = other.name;
		hit_points = other.hit_points;
		energy_points = other.energy_points;
		attack_damage = other.attack_damage;
	}
    return (*this);
}

// Destructor
ClapTrap::~ClapTrap(void)
{
    std::cout << "ClapTrap destructor called" << std::endl;
    return ;
}

void ClapTrap::attack(const std::string& target)
{
	if (hit_points <= 0 || energy_points <= 0)
	{
		std::cout << "ClapTrap " << name << " has no hit points/energy points to attack" << std::endl;
		return ;
	}
	energy_points -= 1;
	std::cout << "ClapTrap " << name << " attacks " << target << ", causing " 
	<<attack_damage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (amount >= static_cast<unsigned int>(hit_points))
		hit_points = 0;
	else
		hit_points -= amount;
	std::cout << "ClapTrap " << name << " takes " << amount << " damage!" << std::endl;	
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (hit_points <= 0 || energy_points <= 0)
	{
		std::cout << "ClapTrap " << name << " has no hit points/energy points to repair" << std::endl;
		return ;
	}
	hit_points += amount;
	energy_points -= 1;
	std::cout << "ClapTrap " << name << " regained " << amount << " hit point(s)! and total point is "
	<< hit_points << std::endl;
}
