#include <iostream>

int main(){

    int number1 = 15;
    int number3 = 017;        //octal
    int number4 = 0x0F;            //hexadecimal
    int number5 = 0b00001111;         // binary

    std::cout << "number1 : " << number1 << std::endl;
    std::cout << "number3 : " << number3 << std::endl;
    std::cout << "number4 : " << number4 << std::endl;
    std::cout << "number5 : " << number5 << std::endl;

}