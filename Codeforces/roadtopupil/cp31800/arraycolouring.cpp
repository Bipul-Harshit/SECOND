#include <bits/stdc++.h>
using namespace std;
bool even(int x){
    if(x%2!=0){
        return false;
    }
    else{
        return true; 
    }
}
void counter(vector<int> &arr){
int count=0;
for(auto c:arr){
    if(!even(c)){
      count++; 
    }
} 
if(count%2==0){
   cout<<"Yes"<<"\n";
}   
else{
    cout<<"No"<<"\n";

}
}
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<int> arr(n);
for (size_t i = 0; i < n; i++)
{  cin>>arr[i];
}
counter(arr);
}
}