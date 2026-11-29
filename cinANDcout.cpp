#include <iostream>
// cout << (insertion oprator)
// cin  >> (extraction oprator)
// to get a space between use std::getline(std::cin , name); its GETLINE in small
// if befor getline any user input is present then use std::getline(std::cin >> std::ws, name);
int main()
{
    int age;
    std::string name;
    std::cout << "What's your age : ";
    std::cin  >> age ;
    std::cout << "What's your name : " ;
    std::getline(std::cin >> std::ws , name);
    

    std::cout << "Hello " << name <<" your age is " << age ;
    return 0;
    
} 