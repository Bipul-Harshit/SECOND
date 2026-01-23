#include <iostream>
#include <cmath>

main(){

    double weight {7.7};

    std::cout << "weight rounded to floor is : " << std::floor(weight) << std::endl;

    std::cout << "weight rounded to ceil is : " << std::ceil(weight) << std::endl;
     
double a {-5000};

std::cout << "Abs of weight is " << std::abs(weight) << std::endl; //absolute value
std::cout << "Abs of a is " << std::abs(a) << std::endl; //absolute value

double exponential = std::exp(10) ; 

std::cout << exponential << std::endl;


std::cout << pow(5,2) << std::endl;

std::cout << log(100) << std::endl;
std::cout << log10(100) << std::endl;

std::cout<< sqrt(4) << std::endl;

std::cout << "3.654 rounded to " << std::round(3.654) << std::endl; 
}