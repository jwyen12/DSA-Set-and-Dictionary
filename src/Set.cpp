#include "../include/Set.h"

Set::Set(){
    hash = 10;
}


Set::~Set(){
}


void Set::insert(int val){
    int index = val % hash;
    if(internalArr[index].empty()){
        internalArr[index].push_front(val);
    }
    else{
        for(int i : internalArr[index]){
            if(i == val) return;
        }
        internalArr[index].push_back(val);
        return;
    }
}


void Set::remove(int val){
    int index = val % hash;
    if(internalArr[index].empty()){
        std::cout << "The value was not found" << std::endl;
        return;
    }
    else{
        for(int i : internalArr[index]){
            if(i == val){
                internalArr[index].remove(val);
                return;
            }
        }
        std::cout << "The value was not found" << std::endl;
        return;
    }
}


bool Set::contains(int val){
    int index = val % hash;
    if(internalArr[index].empty()){
        return false;
    }
    else{
        for(int i : internalArr[index]){
            if(i == val){
                return true;
            }
        }
        return false;
        }
    }


void Set::display(){
    for(int i = 0; i<hash; i++){
        for(int x : internalArr[i]){
            std::cout << x << " ";
        }
    }
    std::cout << std::endl;
}