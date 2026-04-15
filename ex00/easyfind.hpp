/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 18:05:13 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/04/03 11:38:57 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <algorithm>
#include <vector>

template <typename T>
void easyfind(T& first, int second)
{
    typename T::iterator it = std::find(first.begin(), first.end(), second);
    
    if (it != first.end())
        std::cout << *it << "\n";
    else
        throw std::exception();
}

#endif