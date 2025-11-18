/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brian <brian@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 22:21:43 by brian             #+#    #+#             */
/*   Updated: 2025/10/21 22:24:02 by brian            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once

#include <iostream>
#include <exception>

template <typename T>
class Array
{
	private:
		T				*_arr;
		unsigned int	_size;
	public:
		Array();
		Array(unsigned int n);
		Array(Array const &copy);
		~Array();

		Array			&operator=(Array const &copy);
		T				&operator[](unsigned int i);
		T const			&operator[](unsigned int i) const;

		unsigned int	size() const;
	
		class OutOfBoundsException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};

# include "Array.tpp"