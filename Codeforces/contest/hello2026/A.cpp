#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<int> arr(n);
for (size_t i = 0; i < n; i++)
{
   
    cin>>arr[i];
    
    /* code */
}
int a  = arr[0];
int b = arr[n-1];
if(a==0 &&  b==0){
    puts("Bob");
}
else {
    puts("Alice");
}
}}