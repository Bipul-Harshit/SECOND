#include <iostream>

int main(){

    int a{6};
    int b{3};
    int c{8};
    int d{9};
    int e{3};
    int f{2};
    int g{5};

int result = a + b * c - d / e - f + g ; 
//Prescendence decides which operation takes place first

// 1. Div , Multiply , Modulus same
// 2.Add , Subtract

// Associavity decides the direction in which the operation is going to take place left-right in this case.

std::cout << result <<  std:: endl;



int res = a/b*c+d-e+f;

int res1 = a+ (b*c) - (d/e) - f+g ;  // Remove need to check for prescendence table better alternative



std::cout << res <<  std:: endl;
std::cout << res1 <<  std:: endl;

}