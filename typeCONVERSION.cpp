#include <iostream>

int main () 
{
    /*
        type conversion
                            implicit = automatic
                            explict  = precode value with new data type 
    */  
                      
    
    // implicit
    char x = 100;
    std::cout << x << '\n'; 

    //explict
    int correct  = 21;
    int question = 30;
    double score = correct / (double)question * 100;
    std::cout << score << "%"<<'\n';


    return 0;
}