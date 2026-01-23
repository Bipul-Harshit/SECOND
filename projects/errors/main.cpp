#include <iostream>
int main(){

    //Compile time errors ; removed
    std::cout << "Hello World" << std::endl;

    //runtime errors
    int value = 7/0;
    std::cout << "value : " << value << std::endl;
    return 0;
}
