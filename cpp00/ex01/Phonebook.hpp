#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <string>
#include <cstdlib>
#include <cctype>
#include "Contact.hpp"

class Phonebook
{
    
    public:
    Phonebook(void) : index(0){};
    void add();
    void search();
    void exit();
    int getIndex();
    void setIndex(int ind);
    std::string showable(std::string str);
    bool onlyNums(std::string str);
    bool onlyChars(std::string str);

    private:
    Contact contacte[8];
    int index;
};

#endif