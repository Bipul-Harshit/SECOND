#include <bits/stdc++.h>
using namespace std;
int n ;

void f(int i , int sum){
if (i > n ) {
    cout << sum << endl;
    return;
}
f(i+1 , sum+i);
}


int sum (int n) {

if(n==0){
    return 0;
}     
return n+sum(n-1);

}
int factorial (int n) {

if(n==0){
    return 1;
}     
return n*factorial(n-1);

}





int main()
{
cin >>  n;
// f(1,0);
sum(n);
cout <<sum(n) <<endl;
cout <<factorial(n);

}