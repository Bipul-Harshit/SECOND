#include <bits/stdc++.h>
using namespace std;
int main()
{
 int t;
 cin>>t;
 while (t--)
 { int n,m;
  string x,s;
 cin >> n >> m >> x>>s;
 int op =0;
 


  while(x.find(s) == (x.npos) ){
    x.append(x);
    op++;
    if(op>5){
        cout << -1 <<"\n";
        break;
    }
    
  }
  if(op!=6){
  cout<<op<<"\n";}
    
 
}
 }
