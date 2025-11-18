/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: brian <brian@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 21:49:38 by brian             #+#    #+#             */
/*   Updated: 2025/10/21 21:51:45 by brian            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void times_two(int &i) { i *= 2; }

int main(void) {
  std::cout << "\033[33m" << "Test array\n" << "\033[0m";
  int int_arr[] = {1, 2, 3};

  ::iter(int_arr, 3, times_two);
  for (int i = 0; i < 3; i++)
    std::cout << int_arr[i] << std::endl;
  return 0;
}