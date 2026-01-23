#include <iostream>
#include <bits/stdc++.h>
using namespace std;


void global(){
vector <int> v{11,12,13} ;  // Defined vector here

v.push_back(1);

v.emplace_back(2);


vector < pair<int,int>> vec;
vec.push_back({1,2}) ;  
vec.emplace_back(1,2) ; 

vector <int> v1(5) ;  //stores 5 garbage value  
vector<int> v2 (5,100) ; // stores (n,value) n =number of times a value is stored , value

vector <int> v3(10,14);
vector <int> v4(v3) ; // copies v3


// cout << v[1]  << endl;


// vector <int> :: iterator it = v.begin();
//  it += 2 ;


// cout << *(it) << " " << endl ;

// vector <int> :: iterator i2 = v3.end();

// i2-- ;  // .end assigns to a value after last element of container so i2-- to target predescing elemnt
// cout << *(i2)  << endl ;

// cout << v.back() << ""  << endl;;

// // for (vector<int> :: iterator i = v.begin() ; i < v.end() ; i++  )
// // {cout << *(i) << endl;}

// for(auto i3 =v3.begin(); i3 != v3.end() ; i3++ ){  //automatic assigning usinng type of data here iterators
//     cout << *(i3) << endl;
// }


// v.erase(v.begin()+1);
// v.erase(v.begin()+1 , v.end()-2) ; //  (starting ,end)

// for (auto i4 : v) {                     //for each like
//     cout << i4 << endl;
// }


vector <int> ve {23,45} ;
// ve.insert(ve.begin() , 49) ;
// ve.insert (ve.begin(), 3 , 10); //(starting point, no.of times , value to be repeated)


// for (auto it = ve.begin() ; it != ve.end() ; it++){
//     cout << *(it) << endl;}

vector <int> copy {2,3} ;
// ve.insert(ve.end() , copy.begin() , copy.end()); // adding a vector to another vector




cout << "Size of vector Ve is " << ve.size() << endl;


ve.pop_back();
for (auto it = ve.begin() ; it != ve.end() ; it++){
    cout << *(it) << endl;}
}



int main(){
global() ;

}