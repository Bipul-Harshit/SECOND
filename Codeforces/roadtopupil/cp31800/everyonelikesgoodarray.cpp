#include <bits/stdc++.h>
using namespace std;
bool isEven (int x){
    return x%2==0;
}
bool isOdd (int x){
    return x%2!=0;
}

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
int count=0;
for (size_t i = 0; i < n-1; i++)
{
    if((isOdd(arr[i]) && isOdd(arr[i+1] ))||( isEven(arr[i]) && isEven(arr[i+1]))){
     count++;   
    }
    
}

cout<<count<<"\n";



}
}