/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 21:51:09 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/28 20:53:46 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

//  provided by subject
int main()
{
    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);

    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    return 0;
}

//  personal tests
/* int main()
{
    std::cout << "========== 100 000 span test ==========\n"
              << std::endl;

    Span sp = Span(100000);
    srand(time(0));

    for (int i = 0; i < 100000; i++)
        sp.addNumber(rand());

    std::cout << "The shortest span is: " << sp.shortestSpan() << std::endl;
    std::cout << "The longest span is: " << sp.longestSpan() << std::endl;

    std::cout << "\n========== Exception test ==========\n"
              << std::endl;

    try
    {
        Span sp = Span(100);
        srand(time(0));

        for (int i = 0; i < 101; i++)
            sp.addNumber(rand());
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << "\n========== Advanced addNumber test ==========\n"
              << std::endl;

    try
    {
        Span sp = Span(100000);
        std::vector<int> test;
        test.push_back(90);
        test.push_back(10);
        test.push_back(22);
        test.push_back(2);
        test.push_back(1);
        test.push_back(100);

        sp.addNumber(test.begin(), test.end());

        std::cout << "The shortest span is: " << sp.shortestSpan() << std::endl;
        std::cout << "The longest span is: " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << "\n========== Advanced addNumber exception test ==========\n"
              << std::endl;

    try
    {
        Span sp = Span(2);
        std::vector<int> test;
        test.push_back(90);
        test.push_back(10);
        test.push_back(22);
        test.push_back(2);
        test.push_back(1);
        test.push_back(100);

        sp.addNumber(test.begin(), test.end());

        std::cout << "The shortest span is: " << sp.shortestSpan() << std::endl;
        std::cout << "The longest span is: " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << "\n========== Stack too small exception test ==========\n"
              << std::endl;

    try
    {
        Span sp = Span(10);

        sp.addNumber(9);

        std::cout << "The shortest span is: " << sp.shortestSpan() << std::endl;
        std::cout << "The longest span is: " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
} */