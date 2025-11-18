/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brian <brian@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 21:24:51 by brian             #+#    #+#             */
/*   Updated: 2025/10/21 21:42:34 by brian            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"

int main( void ) {
	int a = 2;
	int b = 3;

	::swap( a, b );
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min = " << ::min( a, b ) << std::endl;
	std::cout << "max = " << ::max( a, b ) << std::endl;

	std::string c = "test1";
	std::string d = "test2";

	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min = " << ::min( c, d ) << std::endl;
	std::cout << "max = " << ::max( c, d ) << std::endl;

	return 0;
}