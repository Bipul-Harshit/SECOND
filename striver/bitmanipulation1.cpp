#include <bits/stdc++.h>
using namespace std;
string converttobinary(int x) {
   string res;
   if(x==0){res='0';
return res;}
   
    while(x!=1){
 if(x%2==0){
res+='0';
 }
 else{
    res+='1';
 }
 x/=2;
   }
   res+='1';
   reverse(res.begin() , res.end());
return res;
   }


int converttodec(string s){
   int n =  s.size();
   int answer = 0;
   int power = 1;
   for (int i =n-1; i >= 0; i--)
   {
    if(s[i]=='1'){
    answer+= power;
   }
   power*=2;
   
}
return answer;
}
int main()
{




// int k;
// cin>>k;
// cout<<converttobinary(k)<<"\n";

// string s;
// cin>>s;
// cout<<converttodec(s)<<"\n";

cout<<INT_MIN<<endl;
cout<<INT_MAX<<endl;


}