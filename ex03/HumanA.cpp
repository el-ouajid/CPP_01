/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 11:20:42 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/21 11:08:08 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"

HumanA::HumanA(std::string input, Weapon& arm):weapon(arm), name(input)
{}   

void    HumanA::attack()
{
    std::cout << name <<" attacks with their " << weapon.getType() << "\n";
}
