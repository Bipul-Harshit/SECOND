#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t; 
    cin>>t;
    while (t--)
    {  
      int n;
      cin>>n;
  
      map<int,int> arre;
      for (size_t i = 0; i < n; i++)
      { int temp;
        cin >> temp;

        arre[temp]++;
        /* code */
      }
      
      int z =arre.size(); 
      if(z>2){
        cout << "No"<< "\n";
      }
      else{
        if( abs(arre.begin()->second - arre.rbegin()->second) <=1){
          cout << "Yes" << "\n";
        }
        else{
          cout << "No"<< "\n";

        }
      }

    }
    
}