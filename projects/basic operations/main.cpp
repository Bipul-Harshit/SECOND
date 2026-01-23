#include <iostream>

int main(){

    int number1{1};
    int number2{2};

    int number3{number1+number2};
    int number4{number1-number2};
    int number5{number1*number2};
    
    
    int number6{number1/number2}; // cannot give fractional number means() how many 2 's are there in 1) so 0.

    int number7{number2 % number1}; // remainder upon divison cannot do for fractional numbers

    std::cout<< number3 << std::endl;
    std::cout<< number4 << std::endl;
    std::cout<< number5 << std::endl;
    std::cout<< number6 << std::endl;
    std::cout<< number7 << std::endl;
      

}