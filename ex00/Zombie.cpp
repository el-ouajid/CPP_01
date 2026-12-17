/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 16:37:04 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/16 11:36:50 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "zombie.hpp"

zombie::zombie(std::string input)
{
    name = input;
}

zombie::~zombie()
{
    std::cout << name << " is destroyed\n";
}

void    zombie::announce()
{   
    std::cout << name << ": BraiiiiiiinnnzzzZ...\n";
}