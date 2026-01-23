#include <bits/stdc++.h>
using namespace std;

int secondsmallest(vector<int> &a , int n){
    int min = a[0];
    int secondsmallest = INT_MAX;
    for(int i = 0 ; i < n ; i++){
       if(a[i] <  min){ 
        secondsmallest = min;
        min = a[i];} 
    else if (a[i] < secondsmallest && min < a[i]){
        secondsmallest = a[i];
    }
}
   return secondsmallest;
}

int slargest(vector<int> &a , int n){
    int max = a[0] ; 
    int secondlargest = INT_MIN;
    for(int i = 0 ; i < n ; i++){
       if(a[i] > max){
        secondlargest = max;
        max= a[i];} 
    
    else if(a[i] > secondlargest && max > a[i]){
         secondlargest = a[i] ;
     }
    }
    return secondlargest;
    
}


int main()
{
int n;
    cin >> n;
vector <int> arr(n);
for (int i = 0 ; i < n ; i++ ){
    cin >> arr[i];
}

 cout <<  secondsmallest( arr , n ) <<endl ; 
 cout << slargest( arr , n ) <<endl ;


}