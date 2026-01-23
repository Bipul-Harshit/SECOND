#include <bits/stdc++.h>
using namespace std;

int fib(int n){
if(n<=1) return n;
return fib(n-1) + fib(n-2) ;

}



int main()
{
cout << fib(4);
}

//for n=0 fib(0) =0  ,  n=1 fib(1) = 1 , n = 2 fib(2) = 1 so 0,1,1,2,3...p



