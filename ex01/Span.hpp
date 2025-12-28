/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 21:32:17 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/28 20:47:43 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <climits>
#include <iostream>
#include <algorithm>
#include <iterator>
#include <vector>

class Span
{
private:
    std::vector<int> _vec;
    unsigned int _size;
    Span();

public:
    Span(unsigned int N);
    ~Span();
    Span(const Span &other);
    Span &operator=(const Span &other);

    void addNumber(size_t num);
    void addNumber(std::vector<int>::iterator begin, std::vector<int>::iterator end);

    long shortestSpan();
    long longestSpan();

    class StackFullException : public std::exception
    {
        const char *what() const throw();
    };
    class StackTooSmall : public std::exception
    {
        const char *what() const throw();
    };
};

#endif