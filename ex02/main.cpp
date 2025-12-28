/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 20:56:57 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/28 21:45:33 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <vector>

int main()
{
    MutantStack<int> mstack;
    std::vector<int> vec;

    mstack.push(5);
    mstack.push(17);
    vec.push_back(5);
    vec.push_back(17);

    std::cout << "Mutant Stack: " << mstack.top() << "\n"
              << std::endl;
    std::cout << "Vector: " << vec.back() << "\n"
              << std::endl;

    mstack.pop();
    vec.pop_back();

    std::cout << "Mutant Stack size: " << mstack.size() << "\n"
              << std::endl;
    std::cout << "Vector size: " << vec.size() << "\n"
              << std::endl;

    mstack.push(3);
    mstack.push(5);
    mstack.push(737);
    mstack.push(0);

    vec.push_back(3);
    vec.push_back(5);
    vec.push_back(737);
    vec.push_back(0);

    MutantStack<int>::iterator it = mstack.begin();
    MutantStack<int>::iterator ite = mstack.end();
    std::vector<int>::iterator vec_it = vec.begin();
    std::vector<int>::iterator vec_ite = vec.end();

    ++it;
    --it;
    ++vec_it;
    --vec_it;

    while (it != ite)
    {
        std::cout << "Mutant Stack: " << *it << std::endl;
        ++it;
    }
    while (vec_it != vec_ite)
    {
        std::cout << "Vector: " << *vec_it << std::endl;
        ++vec_it;
    }
    return 0;
}