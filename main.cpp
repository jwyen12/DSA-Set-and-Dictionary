#include "include/Set.h"
#include <iostream>

int main(){
    Set test;
    test.insert(5);
    test.insert(4);
    test.insert(8);
    test.insert(77);
    test.insert(77);
    test.display();
    test.remove(77);
    test.display();
    std::cout << test.contains(8) << std::endl;
    std::cout << test.contains(99);
    return 0;
}