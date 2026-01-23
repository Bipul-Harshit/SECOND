#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
map<int,int> arr;
for (int i = 0; i < n; i++)
{int temp;
    cin>>temp;
    arr[temp]++;
}

if(arr[0]==0 ){
     puts("No");
}
else if(arr[0]>1 && arr[1]==0){
     puts("No"); 
}
else{
    puts("Yes");
}

}
}