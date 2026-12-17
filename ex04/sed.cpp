/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sed.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 10:28:59 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/21 10:43:15 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "sed.hpp"

void    sed::setStrings(std::string filename, std::string current, std::string newest)
{
    s1 = current;
    s2 = newest;
    file = filename;
}

int    sed::operation()
{
    std::string buff;
    std::ifstream in(file.c_str());
    if (!in)
    {
        std::cerr << "cannot open input file!\n";
        return (0);
    }
    std::ofstream out("file.replace");
    if (!out)
    {
        std::cerr << "cannot open output file!\n";
        return (0);
    }
    while (getline(in, buff))
    {
        while (1)
        {
            size_t pos = buff.find(s1);
            if (pos == std::string::npos)
                break ;
            buff.erase(pos, s1.length());
            buff.insert(pos, s2);
        }
        out << buff << std::endl;
    }
    return (1);
}