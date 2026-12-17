/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 21:30:56 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/21 12:41:26 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sed.hpp"

int main(int ac, char **av)
{
    if (ac <= 3)
    {
        std::cerr << "Error, Invalid input\n";
        return (1);
    }
    sed Sed;
    std::string file = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];
    if (file.empty() || s1.empty())
    {
        std::cerr << "Invalid Arguments" << std::endl;
        return (1);
    }
    Sed.setStrings(file, s1,  s2);
    if (!Sed.operation())
        return (1);
}