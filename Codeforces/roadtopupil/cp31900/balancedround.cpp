#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
long long n;
cin>>n;
long long k;
cin>>k;
vector<long long> arr(n);
for (long long i = 0; i < n; i++)
{
    cin>>arr[i];
    /* code */
}
sort(arr.begin() , arr.end());
long long count = 1;
long long answer = 1;
if(n==1)cout<<0<<"\n";
else{
for (size_t i = 1; i < n; i++)
{
    if(arr[i]-arr[i-1]>k) count=1;
    else{
        count++;
        answer=max(answer,count);
    }
    
    /* code */
}
cout<<n-answer<<"\n";
}

}
}