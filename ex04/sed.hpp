/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sed.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 10:23:51 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/16 12:37:10 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SED_HPP
#define SED_HPP

#include <iostream>
#include <fstream>

class sed
{
private:
    std::string s1;
    std::string s2;
    std::string file;
public:
    void    setStrings(std::string filename, std::string current, std::string newest);
    int    operation();
};


#endif
