/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chdjabri <chdjabri@student.42lausanne.ch>    +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 12:00:26 by chdjabri          #+#    #+#             */
/*   Updated: 2025/11/13 10:49:21 by chdjabri         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main()
{
    PhoneBook phonebook;
    std::string command;

    while (true && !std::cin.eof()) 
	{
        std::cout << "Entrez une commande (ADD, SEARCH, EXIT) : ";
        std::getline(std::cin, command);
        if (command == "ADD" || command == "add") 
		{
            std::cout << std::endl;
            phonebook.addContact();
        } 
		else if (command == "SEARCH" || command == "search") 
		{
            std::cout << std::endl;
            phonebook.searchContact();
        }
		else if (command == "EXIT" || command == "exit") 
		{
            std::cout << "Au revoir !" << std::endl;
            break;
        }
		else 
		{
            std::cout << RED << "Commande inconnue. Veuillez réessayer." << NC << std::endl;
        }
    }
    if (std::cin.eof())
        std::cout << std::endl << "Fin de l'entrée standard. Au revoir !" << std::endl;
    return (0);
}

