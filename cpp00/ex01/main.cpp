#include "Phonebook.hpp"
#include "Contact.hpp"

int main()
{
    Phonebook phonebook;
    while(1)
    {
        std::cout<< "enter your order(ADD, SEARCH OR EXIT) : " << std::endl;
        std::string input;

        if(!std::getline(std::cin, input))
            return 0;
        if (input == "ADD")
            phonebook.add();
        if (input == "SEARCH")
        {
            phonebook.search();
        }

        if (input == "EXIT")
            exit(0);
        
    }
    phonebook.add();
    return 1;
}