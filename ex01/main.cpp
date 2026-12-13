/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 11:41:12 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/04/05 16:59:41 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

int main()
{
    Span a(101);
    try
    {
        std::vector<int> test;
        for (int i = 0; i < 100; i++)
            test.push_back(i + 1);
        a.addRange(test.begin(), test.end());
        // a.addNumber(6);
        // a.addNumber(3);
        // a.addNumber(17);
        // a.addNumber(9);
        // a.addNumber(11);
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
        return (1);
    }

    // for (std::vector<int>::iterator it = a.getNumbers().begin(); it != a.getNumbers().end(); it++)
    //     std::cout << *it << std::endl;
    std::cout << a.longestSpan() << std::endl;
    std::cout << a.shortestSpan() << std::endl;
}