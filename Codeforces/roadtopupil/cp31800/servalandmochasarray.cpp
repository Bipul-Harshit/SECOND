#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<int> arr(n);
for (int i = 0; i < n; i++)
{
    cin>>arr[i];
    /* code */
}


int mini=INT_MAX;
for (int i = 0; i < n; i++)
{
for (int j = i+1; j < n; j++)
{
    mini = min(gcd(arr[i] ,arr[j] ),mini);
    /* code */
}

    /* code */
}
if( mini <=2 ){
    cout << "Yes"<< "\n";
}
else{
    cout<<"No"<<"\n";
}


}
}