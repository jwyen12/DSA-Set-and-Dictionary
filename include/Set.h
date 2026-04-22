#ifndef SET_H
#define SET_H
#include <list>
#include <array>
#include <iostream>

class Set {
    private:
        std::array<std::list<int>, 10> internalArr;
        int hash;
    
    public:
        Set();
        ~Set();
        void insert(int val);
        void remove(int val);
        bool contains(int val);
        void display();

};


#endif