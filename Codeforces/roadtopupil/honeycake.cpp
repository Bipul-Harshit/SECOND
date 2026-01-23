#include <bits/stdc++.h>
using namespace std;



int main()
{ ios::sync_with_stdio(false);
cin.tie(nullptr);

long long w , h ,d ,n;
cin >> w >> h >>d >>n;

vector<long long> factors;

for(long long  i = 2 ; i*i<=n ; i++ ){
    while(n%i == 0){
        factors.push_back(i);
        n /=i; 
    }
}

if(n>1){
    factors.push_back(n);
}
long long a =1 , b=1 , c=1;
for(long long p : factors){
    if((a*p) <= w && w%(a*p)==0){
        a*=p;
    }
    else if((b*p) <= h && h%(b*p) == 0 ){
        b*=p;
    }
    else if((c*p) <= d && d% (c*p) == 0){
        c*=p;
    }
    else{
        cout << -1;
        return 0;
    }
}
cout << a-1 << "\n" << b-1 << "\n" << c-1;

}