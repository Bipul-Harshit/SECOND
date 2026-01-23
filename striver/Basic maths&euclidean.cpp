#include <bits/stdc++.h>
using namespace std;
int gcd(int(first),int(second)){
int great = 1;
int l = min(first,second) ;
for(size_t i =1 ; i <=l ;i++)
{
    if(first%i==0 && second%i==0){
        great = i;
    }
}

return great;
}
int gcdn (int a , int b) {
while (a > 0 && b > 0){
    if (a > b) {
      a = a%b;

    }
    else{
      b = b%a ;
    }
    
}
if (a==0){
    return b;
}
else{
    return a;
}

}




main(){
    int f;
    cin >> f;
    int s;
    cin >> s;
    // cout << gcd(f,s);
    cout << gcdn(f,s);
   
    
    // int n;
    // cin >> n;
// int count ;
// count = (int) (log10(n)+1);

// cout << count;


// while (n>0){
//     // count+=1;
    
//     int k = n % 10;
//     n /= 10 ;
    
//     cout << k << endl ;

// }
// cout << count;


// int revnumber {0};
// int newp = n;
// while (newp>0){
    

//     int lastdigit = newp % 10;
//     newp /= 10 ;

//     revnumber = (revnumber *10 )+lastdigit ;
  
 
// }
// bool  a { n == revnumber}  ;
// if(a){
//     cout << "True" << endl ;
// }
// else{
// cout << "False"  ;

// }
// vector<int> store;
// for(size_t i {1} ;i*i <= n ;i++){
//     if(n%i == 0){
//     store.emplace_back(i);
//     if(n/i!=1){
//  store.emplace_back(n/i) ;
//     }
//     }
// }
// // sort(store.begin(),store.end());

// // for(auto c : store){
// //     cout << c << endl;
// // }
// // bool check ();
// if(store.size() == 2) {
//     cout << "Number is Prime." <<endl;
// }
// else{
//     cout << "Not Prime" << endl;
// }

// int count = 0;
// for(size_t i= 0 ; i*i <= n ;i++){
//     if(n/i == 0 ){
//         count++;
//         if(n/i != i){
//             count++;
//         }
//     }
   
// }
//  if(count == 2){
//         cout << "Prime" << endl;
//     }
//     else{
//         cout << "Not Prime" << endl;
//     }
}











