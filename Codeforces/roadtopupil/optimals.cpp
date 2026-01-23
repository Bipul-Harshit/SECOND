#include <bits/stdc++.h>
using namespace std;

void replaci(string s ,string t){
for (size_t i = 0; i < s.size() ; i++)
{
    if(s[i] == '1'){
        t[i] = '1';
    }
}

}
bool ifi(string s){
    for (size_t i = 0; i < s.size(); i++)
    {
        if(s[i] != '1'){
            return false;
        }
    }
    return true;
    
}

int main()
{
    int t;
    cin>>t;
    while (t--)
    {int n ;
        cin>>n;
     string s;
     cin>>s;
     string t=s;
     int d = 0;
    
    while(ifi(t) !='1'){
     for (size_t i = 0; i < n; i++)
     {
       reverse(t.begin() , t.begin()+n-d);
       reverse(t.begin()+n-d+1 , t.end());
       reverse(t.begin() , t.end());
      replaci(s,t);
      d++;
     
     
    }}

    cout << d << endl;
    
}}