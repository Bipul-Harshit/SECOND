#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<pair<int,char>> arr(n);
for (int i = 0; i < n; i++)
{ int temp;
    cin>>temp;
    if(i%2==0){
      arr[i] = {temp , 'r'};  
    }
    else{
        arr[i] = {temp , 'b'};
    }
}
sort(arr.begin() , arr.end() , [](const auto &lhs , const auto &rhs){return lhs.first<rhs.first;});

bool a = true;
for (int i = 0; i < n-1; i++)
{
    if(arr[i].second==arr[i+1].second){
        a=false;
        break;
    }
    
}
if(a){
puts("Yes");}
else{
    puts("No");
}

}
}