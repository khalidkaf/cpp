#include "Phonebook.hpp"

void Phonebook::add()
{
        std::string firstName;

        contacte[index].setExisting(true);

        std::cout << "enter your first name" << std::endl;
        if(!std::getline(std::cin, firstName))
                return;
        while(firstName.find_first_not_of(" \t") == std::string::npos || onlyChars(firstName) == false)
        {
            if(!std::getline(std::cin, firstName))
                return;
        }

        contacte[index].setFirstName(firstName);


        std::string lastName;
        std::cout << "enter your last name" << std::endl;
        if(!std::getline(std::cin, lastName))
                return;
        while(lastName.find_first_not_of(" \t") == std::string::npos || onlyChars(lastName) == false)

        {
            if(!std::getline(std::cin, lastName))
                return;
        }
        contacte[index].setLastName(lastName);

        std::string nickName;
        std::cout << "enter your nick name" << std::endl;
        if(!std::getline(std::cin, nickName))
                return;
        while(nickName.find_first_not_of(" \t") == std::string::npos || onlyChars(nickName) == false)
        {
            if(!std::getline(std::cin, nickName))
                return;
        }
        contacte[index].setNickName(nickName);

        std::string phoneNumber;
        std::cout << "enter your phone number" << std::endl;
        if(!std::getline(std::cin, phoneNumber))
               return;
        while(phoneNumber.find_first_not_of(" \t") == std::string::npos || onlyNums(phoneNumber) == false)
        {
            if(!std::getline(std::cin, phoneNumber))
               return;
        }
        contacte[index].setPhoneNumber(phoneNumber);

        std::string darkestSecret;
        std::cout << "enter your darkest secret" << std::endl;
        if(!std::getline(std::cin, darkestSecret))
                return;
        while(darkestSecret.find_first_not_of(" \t") == std::string::npos || onlyChars(darkestSecret ) == false)
        {
            if(!std::getline(std::cin, darkestSecret))
                return;
        }
        contacte[index].setDarkestSecret(darkestSecret);

        if(getIndex() == 7)
         setIndex(-7);
        else
         setIndex(1);

}

void Phonebook::search()
{
    int i = 0;

    std::cout << showable("INDEX") << "|";
    std::cout << showable("FIRSTNAME") << "|";
    std::cout << showable("LASTNAME") << "|";
    std::cout << showable("NICKNAME") << std::endl;
    while(contacte[i].getExisting() && i < 8)
    {
        std::cout << "         " << i + 1 << "|";

        std::cout << showable(contacte[i].getFirstName()) << "|";
        std::cout << showable(contacte[i].getLastName()) << "|";
        std::cout << showable(contacte[i].getNickName()) << std::endl;

        i++;

    }
    i = 0;
    std::cout << "which contact do you want to display" << std::endl;

    std::string input;
    
    if(!std::getline(std::cin, input))
        return;
    int ind = std::atoi(input.c_str());
    if((ind >= 1 && ind <= 8)&& contacte[ind-1].getExisting())
    {
        std::cout << contacte[ind-1].getFirstName() << std::endl;
        std::cout << contacte[ind-1].getLastName() << std::endl;
        std::cout << contacte[ind-1].getNickName() << std::endl;
        std::cout << contacte[ind-1].getPhoneNumber() << std::endl;
        std::cout << contacte[ind-1].getDarkestSecret() << std::endl;
    }
    else 
    {
        std::cout << "sorry contact does not exit" << std::endl;
    }


}

void Phonebook::exit()
{


}

void Phonebook::setIndex(int ind)
{
    this->index = this->index + ind;
}

int Phonebook::getIndex()
{
    return this->index;
}

std::string Phonebook::showable(std::string str)
{
    if(str.length() > 10)
    {
        return str.substr(0, 9) + '.';
    }
    else 
    {
        return std::string(10 - str.length(), ' ') + str;
    }

}

bool Phonebook::onlyNums(std::string str)
{
    int i = 0;
    while(str[i])
    {
        if(!isdigit(str[i]))
        {
            
            return false;
        }
        i++;
    }
    return true;
}

bool Phonebook::onlyChars(std::string str)
{
    int i = 0;
    while(str[i])
    {
        if(!isalpha(str[i]))
        {
            
            return false;
        }
        i++;
    }
    return true;
}
