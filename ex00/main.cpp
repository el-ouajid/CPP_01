/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 14:43:42 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/15 14:50:14 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "zombie.hpp"

int main()
{
    zombie *zom = newZombie("foo");
    zom->announce();
    delete(zom);
    randomChump("doo");
}