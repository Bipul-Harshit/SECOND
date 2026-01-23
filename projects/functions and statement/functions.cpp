#include <iostream>

int addNumbers(int first_param , int second_param){
    int result  = first_param + second_param;
return result;
}

int multiply(int first_param , int second_param){
    int result  = first_param * second_param;
return result;
}

int main(){
int first_number{3} ;     //Statement
int second_number{4} ;

std::cout << "first Number " << first_number << std::endl;
std::cout << "second Number " << second_number << std::endl;

int sum = first_number + second_number;
std::cout << "Sum :"  << sum << std::endl;


sum = addNumbers(25,7);
std::cout << "Sum is " << sum <<std::endl;

int multiply1 ;
sum = addNumbers(25,77);
std::cout << "Sum is " << sum <<std::endl;
multiply1 = multiply(5,15);
// std::cout << "Sum is " << multiply1 <<std::endl;
std::cout << "Multiplication is " << multiply1 <<std::endl;
}