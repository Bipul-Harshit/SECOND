#include <iostream>

int main(){
//     std::cout<< "Hello World" << std::endl;
    
//     int age{12};
//     std::cout<< "Age is "<< age << std::endl;

// std::cerr << "Error message"<< std::endl;
// std::clog << "Console message"<< std::endl;

// int age1 ;
// std::string name;
// std::cout << "Please type your name and age" << std::endl;
// // std::cin>>name;
// // std::cin>>age1;
// //Single line

// std::cin>> name >> age1;

// std::cout  << "Name :" << name << " and age is " << age1 ;


// Data with spaces

std::string full_name;
int age3;
std::cout << "PLease type your fullname and age "<<std::endl;
 

// getline 
std::getline(std::cin, full_name);

std::cin >> age3;

std::cout<< "Name : " << full_name << " age is " << age3;


    return 0;
}