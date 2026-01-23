#include <bits/stdc++.h>
using namespace std;
int main()
{
     ios::sync_with_stdio(false);
cin.tie(nullptr);

int t ;
cin >> t ;

while(t--){
int l , a ,b;
cin >> l >> a >> b;

vector<bool> visited (l,false);
int value = a;
int i =a;
while( !visited[i] ){
    visited[i] =true;
    value = max(value, i);
     i = (i+b)%l;
  
}
cout << value << "\n";

}
}