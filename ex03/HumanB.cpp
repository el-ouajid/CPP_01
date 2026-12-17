/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 11:20:22 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/20 16:22:35 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanB.hpp"

HumanB::HumanB(std::string str)
{
    name = str;
    weapon = NULL;
}

void    HumanB::setWeapon(Weapon &arm)
{
    weapon = &arm;
}

void    HumanB::attack()
{
    if (!weapon)
        std::cout << name << " have no weapon " << "\n";
    else
        std::cout << name << " attacks with their " << weapon->getType() << "\n";
}
