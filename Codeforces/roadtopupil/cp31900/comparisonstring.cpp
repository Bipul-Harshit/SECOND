#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
string s;
cin>>n>>s;
int count =1;
int answer = 1;
char check = s[0];
for (int i = 0; i < n; i++)
{
    if(s[i] != check){
        count =2;
        check = s[i];
    }
    else{
        count++;
    }
    answer = max(answer, count);
}
if(answer == 1 ) cout <<answer+1<<"\n";
else cout<<answer<<"\n";
}
}