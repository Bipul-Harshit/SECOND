#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    while(n--){
        string s,t;
        cin>>s>>t;
        vector<int> hashS (26,0);
        vector<int> hashT (26,0);
        for(auto c: s){
            hashS[c - 'A']++;
        }
        for(auto c : t){
            hashT[c -'A']++;
        }
        bool a = false;
        for(int i = 0 ; i<26 ; i++){
            if(hashS[i]-hashT[i] <0){
                a=true;
                break;
            }
        }
        if(a){puts("NO");}
        else{
        vector<int> remove(26,0);
        for(int i = 0 ;i<26 ; i++){
            if(hashS[i]-hashT[i] > 0){
                remove[i]=hashS[i]-hashT[i];
            }
        }
        string newo = "";
        for(auto c : s){

            if(remove[c-'A'] > 0){
                remove[c - 'A']--;
            }
            else{
                newo+=c;
            }
        }
        if(newo==t){
            puts("YES");
        }
        else{
            puts("NO");
        }
        }
    }
}