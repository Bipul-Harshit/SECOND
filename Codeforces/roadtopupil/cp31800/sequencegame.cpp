#include <bits/stdc++.h>
using namespace std;

    

int main()
{ ios::sync_with_stdio(false);
cin.tie(nullptr);

    
    int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<int> arr(n);
vector<int> b;
for (size_t i = 0; i<n; i++)
{   cin>>arr[i];

    /* code */
}
b.push_back(arr[0]);
for (size_t i = 1; i < n; i++)
{
    if(arr[i-1]<=arr[i]){
      b.push_back(arr[i]);
    }
    else{
        b.push_back(1);
        b.push_back(arr[i]);
    }
   
}
cout<<b.size()<<"\n";
for(auto c: b){
    cout<< c<<" ";
}
cout<<"\n";


}
}