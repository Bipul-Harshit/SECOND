#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
int q;
cin >> q;
while (q--)
{
   int n;
   cin >> n;
   string s ,t;
   cin >> s>>t;
   
   map<char,int>stor;
   map<char,int>check;
   for(auto c:t){
    stor[c]++;
   }
   for(auto c:s){
    check[c]++;
   }
   if(stor==check){
    cout << "yes" << "\n";
   }
   else{
    cout << "no" << "\n";
   }
}

}