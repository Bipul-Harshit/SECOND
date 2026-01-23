#include <iostream>
int main(){

const size_t COUNT = 10;
size_t i{1} ;


// First run then test. 
do{
std::cout << i << std::endl;

++i;
}while(COUNT>=i);                      


}