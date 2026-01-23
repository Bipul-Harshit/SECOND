#include <iostream>

int main(){
    auto var1 = 14 ;
    auto var2 = 14.02f ;
    auto var3 = 14.02l ;
    auto var4 = 14.0 ;
    auto var5 = 'e' ;
    
    //int modifier
    
    auto var7 = 12u ;
    auto var6 = 123ul ;
    auto var8 = 123ll ;


std::cout<< "sizeof(var1)" << sizeof(var1) << std::endl;
std::cout<< "sizeof(var2)" << sizeof(var2) << std::endl;
std::cout<< "sizeof(var3)" << sizeof(var3) << std::endl;
std::cout<< "sizeof(var4)" << sizeof(var4) << std::endl;
std::cout<< "sizeof(var5)" << sizeof(var5) << std::endl;
std::cout<< "sizeof(var6)" << sizeof(var6) << std::endl;
std::cout<< "sizeof(var7)" << sizeof(var7) << std::endl;
std::cout<< "sizeof(var8)" << sizeof(var8) << std::endl;


}