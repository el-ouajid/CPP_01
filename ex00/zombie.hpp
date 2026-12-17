/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 16:34:03 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/16 11:36:46 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

class zombie
{
    private:
        std::string name;
    public:
        zombie(std::string input);
        ~zombie();
        void    announce();
};

void    randomChump(std::string name);
zombie* newZombie( std::string name );

#endif