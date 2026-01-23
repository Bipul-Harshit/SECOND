#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    cin>>n;

    int answer =1 ;
    int k = 8;
    if(n==0){
       answer = 1;
    }
    while(n>0){
      if(n%2 == 1){
        answer = (answer*k)%10;
          n= n-1;}
        else{
        k = (k%10 * k%10)%10;
        n=n/2;
        }
      }
      cout << answer%10;
    }

