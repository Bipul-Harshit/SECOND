#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int size;
int target;
void  takeinput () {

int size;
int target;
cout<< "Enter size"  << endl;
cin >> size;
cout << "Enter target" << endl;
cin >> target;
// if (2< size < 10000 ) {
vector <int> arr (size) ;

cout << "Enter " << size << " integers for the array " << endl;
for (int i = 0  ; i < size ; ++i)
{

    cin >> arr[i]  ;
}
cout << "Entered enteries are :" <<  endl ;

for (auto a :arr ){
    cout << a <<endl;
}
// }

// else {
//     cout << "Array is too big " <<endl;
// } ;


for (int i = 0 ; i < size; i++) {
for(int j = i+1 ; i< size;j++){


if (arr[i] + arr[j] == target){

cout <<  "["<< i << ", "<< j << "]" <<endl;

}

}
}




} ;





int main() {

takeinput() ;
return 0;

}
