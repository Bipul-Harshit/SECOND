#include <iostream>


int main(){

    bool a {true} ;
    bool b {true} ;
    bool c {true};
    
    std::cout << std::boolalpha;
    

    std::cout << "a : " << a << std::endl;
    std::cout << "b : " << b << std::endl;
    std::cout << "c : " << c << std::endl;


    std::cout << "a&&b" << (a && b) << std::endl;
    std::cout << "a&&b&&c" << (a && b && c) << std::endl;
    
    //Presecedence rules are followed
    std::cout << "a||b" << (a || b) << std::endl;
    std::cout << "a||b||c" << (a || b || c) << std::endl;

std::cout << " !(a && b) || c : " << (!(a && b) || c) << std::endl;

std::cout<< "!a" << (!a) << std::endl;

int  d{45};
int  e{20};
int  f{11};


std::cout<< "(d>e)&&(d>f) : "  << ((d>e)&&(d>f) ) << std::endl;
std::cout << "(d==e) || (e<=f)" << ((d==e) || (e<=f)) <<std::endl;
std::cout << "a&&(d>e)" <<  (a && (d>e)) <<std::endl;

}