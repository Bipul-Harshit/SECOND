#include <bits/stdc++.h>
using namespace std;
int main()
{int t;
    cin>>t;
    while(t--){
        int n;
        string s;
   cin >> n >> s;
   int answer = 0;
   for (size_t i = 0; i < n; i++)
   {
    if(i==0 || i == n-1){
        if(s[i] == '.' ){
            answer++;
        }
    }
    else if(s[i-1] == '.' && s[i] == '.' && s[i+1] == '.'){
        answer = 2;
        break;
    }
    else if (s[i] == '.'){
        answer++;
    }
   }
   
    
    cout << answer << "\n";
}
}