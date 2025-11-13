/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chdjabri <chdjabri@student.42lausanne.ch>    +#+  +:+       +#+      */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 17:08:49 by chdjabri          #+#    #+#             */
/*   Updated: 2025/10/24 11:50:19 by chdjabri         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#define RED "\033[31m"
#define NC "\033[0m"
#define GREEN "\033[32m"

#include "Contact.hpp"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>


class PhoneBook 
{
    public:
        PhoneBook();
        ~PhoneBook();

        void addContact();
        void searchContact() const;
        

    private:
        static const int MAX_CONTACTS = 8;
        Contact contacts[MAX_CONTACTS];
        int contact_count;

        void displayContacts() const;
        void displayContactDetails(int index) const;
        std::string truncateString(const std::string& str) const;
        bool askForInput(const std::string &prompt, std::string &input, bool (*validator)(const std::string &), const std::string &errorMsg);
        bool setContact(Contact &new_contact);
};
