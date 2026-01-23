#include <iostream>
#include <iomanip>
#include <limits>

main(){

int a{10};

std::cout << "The range for is " << std::numeric_limits<int>::min()<<" to "  << std::numeric_limits<int>::max() <<std::endl;
std::cout << "The range for is " << std::numeric_limits<double>::min()<<" to "  << std::numeric_limits<double>::max() <<std::endl;
std::cout << "The range for float is " << std::numeric_limits<float>::min()<<" to "  << std::numeric_limits<float>::max() <<std::endl;
std::cout << "The range for float is " << std::numeric_limits<float>::lowest()<<" to "  << std::numeric_limits<float>::max() <<std::endl;
std::cout << "The range for unsigned int is " << std::numeric_limits<unsigned int>::min()<<" to "  << std::numeric_limits<unsigned int>::max() <<std::endl;
std::cout << "The range for unsigned int is " << std::numeric_limits<unsigned int>::lowest()<<" to "  << std::numeric_limits<unsigned int>::max() <<std::endl;



std::cout << "int is sisgned : " << std::numeric_limits<int>::is_signed << std::endl;
std::cout << "int digits " << std::numeric_limits<int>::digits << std::endl;




}