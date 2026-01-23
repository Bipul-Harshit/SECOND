#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector <long long> arr(n);
vector <long long> ans(n);

for (int i = 0; i < n; i++)
{
    long long temp;
    cin>>temp;
    if(temp==1){
    arr[i]=temp+1;
    }
    else{
        arr[i]=temp;
    }
}
ans[0]=arr[0];
for (int i = 0 , j =1; i < n && j<n; i++ , j++)
{
    if(arr[j]%ans[i]==0){
        arr[j]++;
        ans[j]=arr[j];
    }
    else{
        ans[j]=arr[j];
    }
    
}
for(auto c: ans){
    cout<<c<<" ";
}
cout<<"\n";

}
}