#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main()
{ int t;
cin >> t;
while(t--){
ll n , k;
cin>>n>>k;

if((n-k)%2==0 || n%2==0){
    puts("Yes");
}
else{
    puts("No");
}
}
}