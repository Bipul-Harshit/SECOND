#include <iostream>
#include <bits/stdc++.h>
using namespace std;


// void global() {
//     pair<int,int> p {1,3};
//     cout << p.first << " " << p.second << endl;
    
//     pair<int , int> arr[] = {{1,2} ,{2,5}, {5,1}} ;
    
//     cout  << arr[1].second;
// } ;

int main(){

//     global();
  
    
// }

pair<int,int> arr[5];

for(int i = 0 ; i<5 ; i++ ){
    int x , y ;
    cin >> x  >> y ;
    arr[i] = {x,y};
};

for(int i = 0 ; i < 5 ; i++ ){
cout << arr[i].first << " " << arr[i].second << endl;


};

return 0 ;
}