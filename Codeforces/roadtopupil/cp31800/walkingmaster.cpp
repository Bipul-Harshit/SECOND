#include <bits/stdc++.h>
using namespace std;
int main()
{ ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
cin >> t;
while(t--){
long long a,b,c,d;
cin>>a>>b>>c>>d;
if(b<=d && c<=a+(d-b)){
    cout<<(d-b)+(a-b+d-c)<<"\n";
}
else{
    cout<<-1<<"\n";
}
}
}