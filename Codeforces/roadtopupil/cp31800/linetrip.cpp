#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
     int n,x;
     cin>>n>>x;
     vector<int> fuelstations(n+1);
    
     for (size_t i = 1; i < n+1; i++)
     {fuelstations[0]= 0;
    cin>>fuelstations[i];
     }
      int g =1;
     for(int i =0; i<n+1;i++){
        if(i==n){
            int m = fuelstations[i] - fuelstations[i-1]; 
            g= max(m,g);
        }
        else{
            int m =  fuelstations[i+1]-fuelstations[i];
            g= max(m,g);
        }

     }
     int tail = 2*(x-fuelstations[n]);
     int answer= max(g, tail);
     cout<<answer << "\n";

    }
}
