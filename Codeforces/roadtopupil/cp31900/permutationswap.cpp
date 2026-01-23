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
    
}

int answer=abs((1)-arr[0]);
for (int i = 1; i < n; i++)
{ 
    int temp = abs((i+1)-arr[i]);
     answer = gcd(answer,temp);

}

cout<<answer<<"\n";

}
}