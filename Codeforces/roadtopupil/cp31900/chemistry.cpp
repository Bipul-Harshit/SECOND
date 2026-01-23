#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n,k;
string s;
cin>>n>>k>>s;
map<char,int> hash;
for (size_t i = 0; i < n; i++)
{
 hash[s[i]]++;
    
}

map<char,int>::iterator i = hash.begin();
for (i; i != hash.end() && k>0; i++ )
{
   if((i->second) % 2 ==1){
    i->second--;
    k--;
    
    
}}
for (auto i = hash.begin(); i != hash.end(); )
{  if(i->second ==0 )
   { i=hash.erase(i);}
   else{i++;}
    /* code */
}

bool a = true;
int p = 1;
for (auto i= hash.begin(); i != hash.end() ;i++){
    if((i->second)%2 == 1 && p==0){
         a=false;
        break;
    }
    else if( (i->second)%2 == 1 ){
    p--;
    }

}
if(a || hash.size()==1){
    cout<<"Yes"<<"\n";
}
else{
    puts("No");
}
}

}
