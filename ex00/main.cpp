/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 11:41:02 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/04/03 11:41:04 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

int main ()
{
   std::vector<int> v;
   v.push_back(1);
   v.push_back(4);
   v.push_back(6);
   v.push_back(2);

   try
   {
      easyfind(v, 9);
   }
   catch(const std::exception& e)
   {
      std::cerr << e.what() << '\n';
   }
}