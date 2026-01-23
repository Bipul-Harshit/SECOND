#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{ int t;
cin >> t;
while(t--){
ll a,b,xk,yk,xq,yq;
cin>>a>>b>>xk>>yk>>xq>>yq;
int dx[4]= {1,1,-1,-1};
int dy[4] = {1,-1,-1,1};
set<pair<int,int>> kingpos ,queenpos;
for (size_t i = 0; i < 4; i++)
{
    kingpos.insert({xk + (dx[i]*b) , yk+ (dy[i]*a)});
    kingpos.insert({xk + (dx[i]*a) , yk+ (dy[i]*b)});
    queenpos.insert({xq + (dx[i]*b) , yq+ (dy[i]*a)});
    queenpos.insert({xq + (dx[i]*a) , yq+ (dy[i]*b)});
}
int count = 0;
for(auto c: kingpos){
    if(queenpos.find(c) != queenpos.end()){
        count++;
    }
}
cout<<count<<"\n";
}
}