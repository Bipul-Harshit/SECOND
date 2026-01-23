#include <iostream>

int main(){

int value{45};

std::cout << value << std::endl;
value *=2 ;   //value = value*2

std::cout << value << std::endl;

value += 5;
std::cout << value << std::endl;

value-= 5;
std::cout << value << std::endl;

value/= 5;
std::cout << value << std::endl;


value%= 5;
std::cout << value << std::endl;

}
