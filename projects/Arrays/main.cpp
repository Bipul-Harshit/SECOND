#include <iostream>

int main(){

// int scores[5] {1,2,3,4,5};  //Junk data if u dont enter



// std::cout << "scores[0] : "<< scores << std::endl;


// // To print using loop
// for(size_t i {0} ; i<5; i++){
//     std::cout << "score ["<< i+1 <<"] :"<<scores[i] << std::endl;
// }

for(size_t i{0}; i<10 ; ++i){
      
    int score[i] {i*10};
    std::cout << "score[" << i << "] : " << score[i] << std::endl;
}




return 0;
}