#include <iostream>

int main(){
    char character1 {'1'};
    char character2 {'a'};

 //ASCII conversion
    char value = 65 ;
    std::cout << "Value : " << value << std::endl;
    std::cout << "Value(int) : " << static_cast<int>(value )<< std::endl;

    //static_cast<int>(value) for integer conversion

    std::cout << character1 << std::endl;
    std::cout << character2 << std::endl;
}