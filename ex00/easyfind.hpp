/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaleixo- <aaleixo-@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 15:15:45 by aaleixo-          #+#    #+#             */
/*   Updated: 2025/12/23 16:57:39 by aaleixo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <string>
#include <cstdlib>
#include <vector>
#include <algorithm>

class IndexNotFoundException : public std::exception
{
    const char *what() const throw()
    {
        return "Index not found...";
    }
};

template <typename T>
typename T::iterator easyFind(T &container, int target)
{
    typename T::iterator index;

    index = std::find(container.begin(), container.end(), target);
    if (index == container.end())
        throw(IndexNotFoundException());
    return index;
}

#endif