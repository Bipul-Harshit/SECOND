#include <bits/stdc++.h>
using namespace std;
int solve(vector<int> &arr  ){
int mini = INT_MAX;
    for (size_t i = 0; i < arr.size(); i++)
{   
    if(arr[i]==0){
     mini = 0;
     break;
    }
    else{
     mini = min(mini,abs(arr[i]));  
}}
return mini;
}
int main()
{ int t;
cin >> t;
int mini =-1;
vector<int> arr(t);
for (size_t i = 0; i < t; i++)
{
    cin>>arr[i];
    }
cout<<solve(arr)<<"\n";


}