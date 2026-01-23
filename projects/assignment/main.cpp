#include <iostream>

int main(){

    int var1 = 123 ;

    std::cout<< var1 << std::endl;
    
    var1 = 55;
    
    std::cout<< var1 << std::endl;
    
    std::cout<< "-------------------------" << std::endl;
    
    
    double var2 = 99.99;
    
    std::cout<< var2 << std::endl;

    var2 = 76.88;

    std::cout<< var2 << std::endl;
    std::cout<< "-------------------------" << std::endl;
    
    auto var3 = 23u;
    
    var3 = -23;    //Dont do assignment of a garabage value.
    
    std::cout<< var3 << std::endl;

}