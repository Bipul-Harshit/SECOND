#include <bits/stdc++.h>
using namespace std;
int main()
{
 int t;
 cin>>t; 
 while (t--)
 {
    int n,k;
    cin >> n>>k;
    vector<int> arr(n);
    for (size_t i = 0; i < n; i++)
    {  cin >> arr[i];
        /* code */
    }
    
   if(any_of(arr.begin() , arr.end() , [k](int x) {return k==x;})){
    puts("YES");
   }
   else{
    puts("NO");
   }
 }
 
}