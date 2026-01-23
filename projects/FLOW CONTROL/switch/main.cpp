#include <iostream> 
#include <string>

const int Pen{1};
const int Marker{2};
const int Eraser{3};

const int Circle{4};
const int Rectangle{5};
const int Ellipse{6};



int main(){

int tool{Ellipse} ; // int/enum , short int , long needed

switch(tool){
case Marker :{

    std::cout<<"Selected tool is Marker";
}
break;                           // if no break then every case after the true case will run.
case Eraser:{
std::cout<<"Eraser";
}
break;

case Circle:
case Rectangle:
case Ellipse:{
std::cout << "Drawing Shapes" ;
}
break;
default:{std::cout << "error no tools match";}

}

std::string name =  "Bipul" ;

// switch (name){}
// Error not int or enum


}