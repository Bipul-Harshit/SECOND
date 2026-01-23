#include <bits/stdc++.h>
using namespace std;

 long long binaryexpo(long long a , long long b){
    long long answer = 1;
    if(b == 0 ){return 1;}
    while(b>0){
        if(b%2==1){
        answer = answer * a;
        b=b-1;
        }
        else{
           a = a*a;
            b = b/2;
        }
    }
    return answer;
}



int main()
{
 long long a ,b;
cin >> a>>b;
cout << binaryexpo(a,b);
}