#ifndef DICTIONARY_H
#define DICTIONARY_H
#include <list>
#include <iostream>
#include <array>

class Dictionary{
    private:
        struct item{
            int key;
            std::string value;
        };
        std::array<std::list<item>, 10> internalArr;
        int hash;

    public:
        Dictionary();
        ~Dictionary();
        void put(int key, std::string value);
        void remove(int key);
        std::string get(int key);
        void display();
};



#endif