#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<long long> arr(n);
for (size_t i = 0; i < n; i++)
{
    cin>>arr[i];
    /* code */
}
int op=0;
long long mini= 1e9;
if(!is_sorted(arr.begin(),arr.end())){
   op=0;
   cout<<op<<"\n";
}
else{
    for(int i =0 ; i<n-1 ; i++){
        mini = min((arr[i+1]-arr[i]) , mini);
    }
    int p = ceil(mini/2)+1;
    cout<<p<<"\n";
}
}
}