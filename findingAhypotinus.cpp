#include <iostream>
#include <cmath>

int main()
{
    double x , y , z;
    std::cout <<"side a : ";
    std::cin  >> x;
    std::cout <<"side b : ";
    std::cin  >> y;

    z = sqrt(pow(x, 2) + pow(y, 2));
    std::cout << "Hypotinus of this trangle is " << z; 

    return 0;
}