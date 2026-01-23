#include <iostream>


int main(){

//    std::cout <<  "Enter first number" << std::endl;
//     int  value1 ;
//     std::cin >> value1;

//     std::cout << "Enter second number" <<std::endl;

//     int value2;
//    std::cin >> value2 ;

//    if (value1 > value2){
//     std::cout << value1 << " is greater than " << value2 ;
    
//    }
//    if (value1 < value2){
       
//        std::cout << value1 << " is smaller than " << value2 ;
//     }
    
//     else{
        
//         std::cout << value1 << " is equal to " << value2 ;
//    }


// bool result = (value1 > value2) ;

// if(result==true) {
//     std::cout << value1 << "is greater than" << std::endl;
// }

// if((result==!true)) {
//     std::cout << value1 << " is not greater than " << value2 <<std::endl;
// }


//NESTING IF STATEMENTS 
 
bool red{false} ;
bool yellow{false};
bool green{true};
bool police_stop{true};


if(red) {
    std::cout << "STOP" << std::endl;
}

if(yellow){
    std::cout << "Slow Down" << std::endl;
    
}

if(green){
   
    
    if(police_stop){
    std::cout << "STOP PULL OVER" << std::endl;

}

else{ std::cout << "GO" << std::endl;}
}

}