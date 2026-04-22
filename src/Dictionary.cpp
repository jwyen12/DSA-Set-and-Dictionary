#include "../include/Dictionary.h"

Dictionary::Dictionary(){
    hash = 10;
}


void Dictionary::put(int key, std::string value){
    int index = key % hash;

        for (auto& item : internalArr[index]) {
            if (item.key == key) {
                item.value = value;
                return;
            }
        }

        internalArr[index].push_back({key, value});
}


void Dictionary::remove(int key){
    int index = key % hash;
    if(internalArr[index].empty()){
        std::cout << "The value was not found" << std::endl;
        return;
    }
    else{
        for(auto& i : internalArr[index]){
            if(i.key == key){
                internalArr[index].remove(i);
                return;
            }
        }
        std::cout << "The value was not found" << std::endl;
        return;
    }
}


std::string Dictionary::get(int key) {
        int index = key % hash;

        for (auto& item : internalArr[index]) {
            if (item.key == key) {
                return item.value;
            }
        }

        return "Key not found";
    }


void Dictionary::display() {
    for (int i = 0; i < hash; i++) {
        std::cout << "Bucket " << i << ": ";
        for (auto& i : internalArr[i]) {
            std::cout << "(" << i.key << ", " << i.value << ") ";
        }
        std::cout << std::endl;
        }
    }