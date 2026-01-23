#include <iostream>
#include <iomanip>   //library for set precision
int main(){
    float n{0.12554545454f};     //stores 7 precision / 4
double number{-5.123456789101112131415}; //stores 15 precision /8
double number1{};
double number2{};
long double number3{0.01258521654514L}; //16

double result {number/number1};
//inf (INFINITY)


double result2 {number1/number2};
//nan 


std::cout << std::setprecision(20);


std::cout << result << std::endl;
std::cout << result2 << std::endl;
std::cout << result2 + number1 << std::endl;
std::cout <<number3 << std::endl;
std::cout <<number << std::endl;

std::cout << "size of float" << sizeof(n) << std::endl;
}
