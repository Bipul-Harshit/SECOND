#include <bits/stdc++.h>
using namespace std;
void fo(int l ,int arr[], int n){
    
    if(l >= n/2) return ;
    swap(arr[l], arr[n-l-1]);
    fo(l+1, arr , n);
}

bool pallindrome(int i , string &so ){
    if(i >= so.size()/2) return true;
    
    if (so[i] != so[so.size()-i-1]){
      return  false;
    };

   return pallindrome(i+1 , so) ;
}

int main()
{
    
    // int n;
    // cin >>  n;
    // int arr[n];
    // for(size_t i = 0 ; i < n ; i++){
    //     cin >> arr[i] ;
    // }
    // fo(0 , arr , n);
    // for(auto a :arr) {
    //     cout << a  ;
    // }
   
    
    string so;
    cin >> so;
 cout << pallindrome(0,so);

 


    #ifndef ONLINE_JUDGE
    freopen("input.txt" , "r" , stdin);
    freopen("output.txt" , "w" , stdout);
    #endif
}