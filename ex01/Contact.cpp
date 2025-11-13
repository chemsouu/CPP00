/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chdjabri <chdjabri@student.42lausanne.ch>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 14:52:41 by chdjabri          #+#    #+#             */
/*   Updated: 2025/11/10 14:52:41 by chdjabri         ###   ########.ch       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {}
Contact::~Contact() {}

void Contact::setFirstName(const std::string& firstName) 
{
    this->first_name = firstName;
}

void Contact::setLastName(const std::string& lastName) 
{
    this->last_name = lastName;
}

void Contact::setNickname(const std::string& nickname) 
{
    this->nickname = nickname;
}

void Contact::setPhoneNumber(const std::string& phoneNumber) 
{
    this->phone_number = phoneNumber;
}

void Contact::setDarkestSecret(const std::string& darkestSecret) 
{
    this->darkest_secret = darkestSecret;
}

std::string Contact::getFirstName() const 
{
    return (this->first_name);
}

std::string Contact::getLastName() const 
{
    return (this->last_name);
}

std::string Contact::getNickname() const 
{
    return (this->nickname);
}

std::string Contact::getPhoneNumber() const 
{
    return (this->phone_number);
}

std::string Contact::getDarkestSecret() const 
{
    return (this->darkest_secret);
}
