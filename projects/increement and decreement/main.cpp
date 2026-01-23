#include <iostream>
int main(){

int value = 2;

value= value +1;

// std::cout << value << std::endl;

//Postfix
 value = 2;

std::cout <<  value++ << std::endl ; //next line decrease in value
std::cout <<  value << std::endl ;

std::cout << value-- << std::endl ;
std:: cout << value << std::endl;


//Prefix
std::cout <<  ++value << std::endl ; //same line chane in value
std::cout <<  --value << std::endl ;
std::cout <<  --value << std::endl ;



}