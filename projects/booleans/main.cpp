#include <iostream>

int main(){

    bool red_light {false};
    bool green_light{false};

    if (red_light == true){
        std::cout << "STOP" << std::endl;
    }
    if(green_light == false){
        std::cout << "WAIT" << std::endl;
    }
    else {
        std::cout << "Go Through ..." << std::endl;
    }
    //   size of
    std::cout<< "sizeof bool : " << sizeof(red_light) << std::endl;

// Printng out a bool 
// true - 1 
// false - 0


std::cout << red_light << std::endl;


std::cout << std::boolalpha;

std::cout << red_light << std::endl;


}