/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/03 11:41:14 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/04/05 16:42:51 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span(unsigned int N)
{
	max = N;
}

Span::Span(const Span& cpy) : numbers(cpy.numbers), max(cpy.max)
{
}

Span& Span::operator=(const Span& cpy)
{
	if (this != &cpy)
	{
		this->max = cpy.max;
		this->numbers = cpy.numbers;
	}
	return (*this);
}

Span::~Span()
{
	
}

std::vector<int>& Span::getNumbers()
{
	return (numbers);
}

void Span::addNumber(int n)
{
	if (numbers.size() >= max)
		throw std::exception();
	else
		numbers.push_back(n);
}

int Span::longestSpan()
{
	if (numbers.size() < 2)
		throw std::exception();
	std::vector<int>::iterator max_it = std::max_element(numbers.begin(), numbers.end());
	std::vector<int>::iterator min_it = std::min_element(numbers.begin(), numbers.end());
	int res = (*max_it - *min_it);
	return (res);
}

int Span::shortestSpan()
{
	if (numbers.size() < 2)
		throw std::exception();
	std::vector<int> temp = numbers;
	int res = 100;
	
	std::sort(temp.begin(), temp.end());
	for (size_t i = 0; i < temp.size() - 2; i++)
	{
		int diff = temp[i + 1] - temp[i];
		if (diff < res)
			res = diff;
	}
	return (res);
}

// void Span::addRange(std::vector<int>::iterator begin,std::vector<int>::iterator end)
// {
// 	size_t count = std::distance(begin, end);
// 	if (numbers.size() + count >= max)
// 		throw std::exception();
// 	numbers.insert(numbers.end(), begin, end);
// }