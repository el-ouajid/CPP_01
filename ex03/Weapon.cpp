/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 11:24:45 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/12 12:20:49 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

std::string& Weapon::getType()
{
    std::string& typeRef = type;
    return (typeRef);
}

Weapon::Weapon(std::string input)
{
    type = input;
}

void    Weapon::setType(std::string newType)
{
    type = newType;
}
