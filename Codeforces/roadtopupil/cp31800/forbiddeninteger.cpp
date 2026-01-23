#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n,k,x;
cin>>n>>k>>x;
if(x!=1){
    cout<<"YES"<<"\n";
    cout<<n<<"\n";
    for (size_t i = 0; i < n; i++)
    {
        cout<<1<<" ";
        /* code */
    }
    cout<<"\n";
    
}
else if((k==1)||(n%2==1 && k==2)) {
cout<<"NO"<<"\n";}
else{
    int count3 = 0;
    int count2 = 0;
   while(n>=2){ 
if(n%2==1){
    n-=3;
   ++count3;
}

else{
    n-=2;
 ++count2;  

}
}
cout<<"YES"<<"\n";
cout<<count2+count3<<"\n";
while(count3>0){
    cout<<3<<" ";
    count3--;
}
while (count2>0)
{
    cout<<2<<" ";
    count2--;
    /* code */
}

}

}
}