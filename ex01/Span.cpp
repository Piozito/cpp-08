/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 21:41:35 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/28 20:50:31 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : _size(0)
{
}

Span::Span(unsigned int N) : _size(N)
{
}

Span::Span(const Span &other)
{
    if (this != &other)
    {
        this->_vec = other._vec;
        this->_size = other._size;
    }
}

Span::~Span()
{
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        this->_vec = other._vec;
        this->_size = other._size;
    }
    return *this;
}

const char *Span::StackFullException::what() const throw()
{
    return ("Stack is full.");
};

const char *Span::StackTooSmall::what() const throw()
{
    return ("Stack needs to have atleast 2 numbers to do spans.");
};

void Span::addNumber(size_t num)
{
    if (this->_vec.size() < this->_size)
        this->_vec.push_back(num);
    else
        throw(Span::StackFullException());
}

void Span::addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end)
{
    if (this->_vec.size() + std::distance(begin, end) > this->_size)
        throw(Span::StackFullException());
    this->_vec.insert(this->_vec.end(), begin, end);
}

long Span::longestSpan()
{
    if (this->_vec.size() < 2)
        throw(Span::StackTooSmall());
    return *std::max_element(this->_vec.begin(), this->_vec.end()) - *std::min_element(this->_vec.begin(), this->_vec.end());
}

long Span::shortestSpan()
{
    if (this->_vec.size() < 2)
        throw(Span::StackTooSmall());
    long shortest = INT_MAX;

    std::vector<int> sorted = this->_vec;
    std::sort(sorted.begin(), sorted.end());

    for (size_t i = 1; i < sorted.size(); i++)
    {
        if (sorted[i] - sorted[i - 1] < shortest)
            shortest = sorted[i] - sorted[i - 1];
    }

    return shortest;
}