#include "include/Set.h"
#include "include/Dictionary.h"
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
    std::cout << "----------------------\n";
    Dictionary dict;
    dict.put(5, "hello");
    dict.put(8, "goodbye");
    dict.display();
    dict.remove(8);
    dict.display();
    return 0;
}
