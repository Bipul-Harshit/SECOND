#include <bits/stdc++.h>
using namespace std;
int dayreq(int answer){
    int out =0;
    for(int i = 1 ;i<=answer;i++){
            out+=i;
          
        }
return out;
}
int main()
{ int t;
cin >> t;
while(t--){
int n,m,k;
cin>>n>>m>>k;
int dayr = 1;
int answer = 1;
if(k==1){
   
while(m>=0){
    if(dayr<m){
        answer++;
        
        m-=dayr;
        dayr=dayreq(answer);
       
    }
    else{break;}

}
cout<<answer<<"\n";
}
else if(k==n){

while(m>=0){
    if(dayr<m){
        answer++;
        int z =0;
        m-=dayr;
        for(int i = 1 ;i<=answer;i++){
            z+=i;
            dayr=z;
        }
    }
    else{break;}

}
cout<<answer<<"\n";
}
}
else{
    int l = k-1;
    int r = k+1;
    while(l<=0 || r <=n){
    while(m>=0){
    if(dayr<m){
        answer++;
        
        m-=dayr;
        l--;
        dayr=dayreq(answer);
       
    }
    else{break;}

}
    }
}
}