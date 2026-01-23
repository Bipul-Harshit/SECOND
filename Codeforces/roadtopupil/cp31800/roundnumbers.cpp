#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<int>arr{1,2,3,4,5,6,7,8,9};
int count = 0 ;
int i = 0;
while(arr[i]<=n){
    count++;
    if(i==8){
        for(int i = 0 ; i<arr.size() ; i++){
            arr[i]*=10;
        }
        i = 0;
    }
    else{i++;}
   
}
cout<<count<<"\n";

}
}