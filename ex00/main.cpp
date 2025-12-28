/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 15:22:09 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/25 21:31:24 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <bits/stdc++.h>

int main()
{
    try
    {
        std::cout << "========== easyFind tests with vector ==========\n"
                  << std::endl;

        std::vector<int> vec;

        for (int i = 0; i < 100; i++)
            vec.push_back(i * 3);

        std::cout << *easyFind(vec, 27) << std::endl;
        std::cout << *easyFind(vec, 2) << std::endl; // should throw exception
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    try
    {
        std::cout << "\n========== easyFind tests with list ==========\n"
                  << std::endl;

        std::list<int> list;

        for (int i = 0; i < 100; i++)
            list.push_front(i * 3);

        std::cout << *easyFind(list, 27) << std::endl;
        std::cout << *easyFind(list, 2) << std::endl; // should throw exception
    }
    catch (std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
}