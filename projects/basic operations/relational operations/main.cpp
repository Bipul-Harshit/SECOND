#include <iostream>

int main(){


int number1{15};
int number2{11};

std::cout << number1 << std:: endl ;
std::cout << number2 << std:: endl ;


std::cout << std:: boolalpha;


 //necessity for parenthesis. 
std::cout << "number < number2 : " << ( number1 < number2)  << std::endl;
std::cout << "number <= number2 : " << ( number1 <= number2)  << std::endl;
std::cout << "number > number2 : " << ( number1 > number2)  << std::endl;
std::cout << "number >= number2 : " << ( number1 >= number2)  << std::endl;

bool hell = (number1 < number2);

std::cout << hell << std::endl;
}