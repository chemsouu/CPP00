/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chdjabri <chdjabri@student.42lausanne.ch>    +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 11:09:49 by chdjabri          #+#    #+#             */
/*   Updated: 2025/11/13 12:37:13 by chdjabri         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(int argc, char **argv)
{
    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    }
    else
    {
        for (int i = 1; i < argc; i++) 
		{
            std::string input = argv[i];
            for (size_t j = 0; j < input.length(); j++)
			{
                input[j] = (char)std::toupper(input[j]);
            }
            std::cout << input;
        }
        std::cout << std::endl;
    }
    return 0;
}
