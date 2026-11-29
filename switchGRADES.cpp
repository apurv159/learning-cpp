#include <iostream>
#include <cctype>
//cctype is use for many thing but for now one thing  tolower
//Switch statements for 
int main()
{
    char grade;
    std::cout << "Enter your grade's (A-F) : ";
    std::cin >> grade ;

    switch(tolower(grade)) 
    {
        case 'a':
            std::cout << "You did great!!";
        break;
        case 'b':
            std::cout << "You did good!";
        break;
        case 'c':
            std::cout << "You are Below avg!";
        break;
        case 'd':
            std::cout << "Work on yourself!";
        break;
        case 'f':
            std::cout << "You Fail!!!!";
        break;
        default :
            std::cout << "Please use Greades between (A-F)"; 

    }
    return 0 ;
}