#include <bits/stdc++.h>
using namespace std;
bool iseven (int x){
return x%2==0;
}
int main()
{ int t;
cin >> t;
while(t--){
int n,q;
cin>>n>>q;
vector<long long> arr(n) , p(n+1,0);
for (int i = 0; i < n; i++)
{
    cin>>arr[i];
    p[i+1]=p[i]+arr[i];
}
// while(q--){
//     int l,r,k;
//     cin>>l>>r>>k;
//     long long tsum = 0;
//     for (int i = 0; i < n; i++)
//     {
//        if(l<=i+1 && i+1<=r){

//        }
//        else{
//         tsum+=arr[i];
//        }
//     }
//     long long d = (r-l+1)*k;
//     if((iseven(d) && iseven(tsum)) || (!iseven(d) && !iseven(tsum))){
//     cout<<"No"<<"\n";
//     }
//     else{
//         puts("Yes");
//     }
    
    
// }
for (int i = q; i >0; i--)
{
  long long l,r,k;
cin>>l>>r>>k;
long long trem = p[r]-p[l-1];
long long sum = p[n]-trem +((r-l+1)*k); 

if(iseven(sum)){
    puts("NO");
}
else{
    puts("YES");
}
}

}
}