/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 11:41:16 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/04/05 16:42:44 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>

class Span
{
	private :
		std::vector <int> numbers;
		unsigned int max;
	public :
		Span(unsigned int N);
		Span(const Span& cpy);
		Span& operator=(const Span& cpy);
		~Span();
		void addNumber(int n);
		std::vector<int>& getNumbers();
		int	shortestSpan();
		int longestSpan();
		template <typename It>
		void addRange(It begin,It end)
		{
			size_t count = std::distance(begin, end);
			if (numbers.size() + count > max)
				throw std::exception();
			numbers.insert(numbers.end(), begin, end);
		}
};

#endif