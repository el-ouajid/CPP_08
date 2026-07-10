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
	if (numbers.size() > max)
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
	int res = std::numeric_limits<int>::max();

	std::vector<int>::iterator it = temp.begin();
	std::vector<int>::iterator next = it;
	next++;
	std::sort(temp.begin(), temp.end());
	for (; next != temp.end(); ++it, next++)
	{
		int diff = *next - *it;
		if (diff < res)
			res = diff;
	}
	return (res);
}
