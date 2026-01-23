#include <bits/stdc++.h>
using namespace std;


// void f(int i , int n ){

// if ( i > n) { 
//     return ; 
// }
// cout << i << endl  ; 
// f (i+1 , n) ; 
// }
void f(int i , int n ){

if ( i <  1) { 
    return ; 
}
cout << n-i << endl  ; 
f (i-1 , n) ; 
}

int s = 0;
void sum(int i , int N){
    if(i>N){
        return ;
    }
    s = s +i;
 sum (i+1 , N) ;
}

int main()
{
int n ;
cin >> n;
// f(n , n);
sum(1 , n);
cout << s;
}

