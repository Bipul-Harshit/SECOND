#include <iostream>

main(){
    
    // for (unsigned int i{} ; i<10 ; ++i){
    //     std::cout << "I love C++ " << std::endl;
    // }

    //size_t meaning unsigned int
    for (size_t i{} ; i<1000 ; ++i){         // i is block scoped cannot be used outside
        std::cout << i << " I love C++ " << std::endl;
    }
    std::cout << "Loopdone " << std::endl;
    

    size_t COUNT {10} ;
    for (size_t i {0} ; i<COUNT; ++i){
        
        std::cout << i << " I love C++ " << std::endl;
}

std::cout << "size of" << sizeof(size_t)<< std ::endl;


}

