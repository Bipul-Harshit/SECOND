#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<int> arr(n);
for (size_t i = 0; i < n; i++)
{
    cin>>arr[i];
    /* code */
}
sort(arr.begin() , arr.end());
if(arr[0]==arr[n-1]){
    puts("NO");
}
else{
    puts("Yes");
    cout<<arr[n-1] <<" ";
    for (int i = 0; i <n-1; i++)
    {
      cout<<arr[i]<<" ";

        /* code */
    }
    cout<<"\n";
    
}

}
}