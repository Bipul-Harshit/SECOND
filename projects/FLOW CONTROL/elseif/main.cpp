#include <iostream>

const int Pen{1};
const int Marker{2};
const int Eraser{3};

const int Circle{4};
const int Rectangle{5};
const int Ellipse{6};


int main(){
int tool {Eraser};
// std::cout<< "Choose your tool" << std::endl;
//     std::cin >> tool;

if(tool==Pen){
std::cout<< "Selected tool is Pen" << std::endl;
}
else if(tool==Eraser){
std::cout<< "Selected tool is Eraser" << std::endl;
}
else if(tool==Marker){
std::cout<< "Selected tool is Marker" << std::endl;
}
else if(tool==Rectangle){
std::cout<< "Selected tool is Rectangle" << std::endl;
}
else if(tool==Circle){
std::cout<< "Selected tool is Circle" << std::endl;
}
else {
std::cout<< "Selected tool is Ellipse" << std::endl;
}



}