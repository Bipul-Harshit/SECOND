#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n ;
cin>>n;
vector<int> arr(n);
vector<int> result;
for (size_t i = 0; i < n; i++)
{
   cin>>arr[i];

}
int k = 1+n;


for (size_t i = 0; i <n ; i++)
{
  for(size_t j = 0 ; j < n ; j++){
    if(arr[i]+arr[j] == k) {
        result.push_back(arr[j]);
    }
  }  
}

for (size_t i = 0; i < n; i++)
{
    cout<<result[i]<<" ";

    /* code */
}
cout<<"\n";

}
}