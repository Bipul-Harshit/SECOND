#include <iostream>


int main(){

    int max{};
    
    int a{35};
    int b{15};
    
    max = (a>b) ? a : b ;
    
    std:: cout << max << std::endl;
    
    int speed;
bool fast = false;

speed = (fast) ? 300 : 150 ; // both operands should have the same type or atleast be convertible.



std::cout << speed;
} 