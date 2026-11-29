#include <iostream>

int main ()
{
        // if statements
        //order of if statement matter it go scearching from top to bottom
        int age;

        std::cout << "Enter your age : "<<'\n';
        std::cin >> age ;

        if (age>90)
        {
            std::cout << "You are too old for this page";
        }
       else if (age>=18)
        {
            std::cout << "Welcome to this page stranger !!";
        }
        else if (age<0)
        {
           std::cout << "You are not even born!!";
        }
        else
        {
            std::cout << "You are not welcome in here!!";
        }

        return 0;



}