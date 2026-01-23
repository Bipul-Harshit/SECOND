#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
int total2s = 0;
vector<int> arr(n);
for (size_t i = 0; i < n; i++)
{
    cin>>arr[i];
    if(arr[i]==2){
 total2s++;
    }
    /* code */
}
if(total2s%2!=0){
    cout<<-1<<"\n";
   
}
else{
int count2s = 0;
int k =-1;
for(int i = 0 ; i < n;i++){
    if(arr[i]==2) count2s++;
    if(count2s == (total2s/2) ) {
       k = i+1;
       break;
    }
}

cout<<k<<"\n";
}
}
}