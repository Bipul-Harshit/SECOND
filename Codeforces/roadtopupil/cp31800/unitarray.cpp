#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
unordered_map<int,int> hash;
for (size_t i = 0; i < n; i++)
{
    int temp;
    cin>>temp;
    hash[temp]++;
    /* code */
}
int op = 0;
while(true){
if(hash[-1] <= hash[1] && hash[-1] % 2 ==0){
cout <<  op << "\n";
break;
}

else{
    hash[-1]--;
    hash[1]++;
    op++;
}
}}
}