#include <iostream>

int main(){

// Variable Intialization

//     int elephant_count;  //Garbage value can be anything
// int lion_count{};  // Value is 0

// int dog_count{10};
// int cat_count{15};

// int animals {dog_count+cat_count};


// std::cout << lion_count << std::endl;
// std::cout << elephant_count << std::endl;
// std::cout << dog_count << std::endl;
// std::cout << cat_count << std::endl;
// std::cout << animals << std::endl;

// // int new_number{doesnt_exist};
// // int fractional_number{2.99};









// Functional Intializition

// int apple_count(5);
// int orange_count(5);
// int fruit_count(apple_count + orange_count);

// int narrowing_conversion_functional(2.9);  //can only store 4 bytes so 2 will only be stored 
// // DONT USE NO ERROR

// std::cout << fruit_count <<std::endl;
// std::cout << "Narrowing conversion" << narrowing_conversion_functional <<std::endl;




//Assignment notation
int apple_count = 5;
int orange_count = 5;
int fruit_count(apple_count + orange_count);

int narrowing_conversion_assignment = 2.9; 



std::cout << fruit_count <<std::endl;
std::cout << "Narrowing conversion : " << narrowing_conversion_assignment <<std::endl;
// Print size of

std::cout << "sizeof int : " << sizeof(int) << std::endl;
std::cout << "sizeof truck_count : " << sizeof(orange_count) << std::endl;
return 0;
}

