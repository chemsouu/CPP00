/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chdjabri <chdjabri@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 12:00:01 by chdjabri          #+#    #+#             */
/*   Updated: 2025/11/12 12:00:18 by chdjabri         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : contact_count(0) {}
PhoneBook::~PhoneBook() {}

static bool isValidName(const std::string& name) 
{
    bool hasNonSpace = false;
    
    for (size_t i = 0; i < name.size(); ++i) 
    {
        char c = name[i];
        
        if (!isalpha(c) && c != ' ' && c != '-') 
        {
            return (false);
        }
        if (c != ' ') 
        {
            hasNonSpace = true;
        }
    }
    return (hasNonSpace);
}

static bool isValidPhoneNumber(const std::string& phone) 
{
    bool hasDigit = false;

    for (size_t i = 0; i < phone.size(); ++i) 
    {
        char c = phone[i];
        
        if (i == 0 && c == '+') 
        {
            continue;
        }
        if (isdigit(c)) 
        {
            hasDigit = true;
        } 
        else if (c != ' ') 
        {
            return (false);
        }
    }
    return (hasDigit);
}

bool PhoneBook::askForInput(const std::string &prompt, std::string &input, bool (*validator)(const std::string &), const std::string &errorMsg)
{
    std::cout << prompt;

    if (!std::getline(std::cin, input) || std::cin.eof()) 
    {
        return (false);
    }
    if (input.empty() || (validator && !validator(input))) 
    {
        std::cout << RED << errorMsg << NC << std::endl;
        return (false);
    }
    return (true);
}

bool PhoneBook::setContact(Contact &new_contact)
{
    std::string input;

    while (true) 
    {
        if (!askForInput("Entrez le prénom : ",
                         input,
                         isValidName,
                         "Erreur, prénom invalide. Utilisez uniquement des lettres, des espaces ou des '-'."))
        {
            if (std::cin.eof())
                return (false);
            continue;
        }
        new_contact.setFirstName(input);
        break;
    }

    while (true) 
    {
        if (!askForInput("Entrez le nom de famille : ",
                         input,
                         isValidName,
                         "Erreur, nom de famille invalide. Utilisez uniquement des lettres, des espaces ou des '-'."))
        {
            if (std::cin.eof())
                return (false);
            continue;
        }
        new_contact.setLastName(input);
        break;
    }

    while (true) 
    {
        if (!askForInput("Entrez le surnom : ",
                         input,
                         0,
                         "Erreur, veuillez saisir un surnom."))
        {
            if (std::cin.eof())
                return (false);
            continue;
        }
        new_contact.setNickname(input);
        break;
    }

    while (true) 
    {
        if (!askForInput("Entrez le numéro de téléphone : ",
                         input,
                         isValidPhoneNumber,
                         "Erreur, numéro invalide. Utilisez uniquement des chiffres, des espaces ou '+' au début."))
        {
            if (std::cin.eof())
                return (false);
            continue;
        }
        new_contact.setPhoneNumber(input);
        break;
    }
    
    while (true) 
    {
        if (!askForInput("Entrez le secret le plus sombre : ",
                         input,
                         0,
                         "Erreur, veuillez saisir un secret."))
        {
            if (std::cin.eof())
                return (false);
            continue;
        }
        new_contact.setDarkestSecret(input);
        break;
    }

    return (true);
}

void PhoneBook::addContact() 
{
    Contact new_contact;

    if (!setContact(new_contact))
    {
        return; 
    }

    if (contact_count < MAX_CONTACTS) 
    {
        contacts[contact_count] = new_contact;
        contact_count++;
    }
    else 
    {
        for (int i = 0; i < MAX_CONTACTS - 1; i++)
            contacts[i] = contacts[i + 1];
        contacts[MAX_CONTACTS - 1] = new_contact;
    }

    std::cout << "\n" << GREEN << "Contact ajouté avec succès !" << NC << "\n" << std::endl;
}

void PhoneBook::searchContact() const 
{
    if (contact_count == 0) 
    {
        std::cout << "Le carnet d'adresses est vide." << "\n" << std::endl;
        return;
    }

    displayContacts();

    while (true)
    {
        std::cout << "Entrez l'index du contact pour voir les détails (1 à " << contact_count << ") : ";
        std::string input;

        if (!std::getline(std::cin, input))
        {
            return;
        }
        
        std::stringstream ss(input);
        int index;
        
        if (!(ss >> index) || index < 1 || index > contact_count) 
        {
            std::cout << RED << "Erreur, index invalide." << NC << std::endl;
            continue;
        }

        displayContactDetails(index - 1);
        break;
    }
}


void PhoneBook::displayContacts() const 
{
    std::cout << std::setw(10) << "Index" << "|"
              << std::setw(10) << "Prenom" << "|"
              << std::setw(10) << "Nom" << "|"
              << std::setw(10) << "Surnom" << std::endl;
    std::cout << std::string(44, '-') << std::endl;

    for (int i = 0; i < contact_count; i++) 
    {
        std::cout << std::setw(10) << (i + 1) << "|"
                  << std::setw(10) << truncateString(contacts[i].getFirstName()) << "|"
                  << std::setw(10) << truncateString(contacts[i].getLastName()) << "|"
                  << std::setw(10) << truncateString(contacts[i].getNickname()) << std::endl;
    }
    std::cout << std::endl;
}

void PhoneBook::displayContactDetails(int index) const 
{
    std::cout << "Details du contact à l'index " << (index + 1) << ":\n" << std::endl;
    std::cout << "Prenom : " << contacts[index].getFirstName() << std::endl;
    std::cout << "Nom de famille : " << contacts[index].getLastName() << std::endl;
    std::cout << "Surnom : " << contacts[index].getNickname() << std::endl;
    std::cout << "Numéro de téléphone : " << contacts[index].getPhoneNumber() << std::endl;
    std::cout << "Secret le plus sombre : " << contacts[index].getDarkestSecret() << "\n" << std::endl;
}

std::string PhoneBook::truncateString(const std::string& str) const 
{
    if (str.length() > 10)
        return (str.substr(0, 9) + ".");
    else
        return (str);
}

