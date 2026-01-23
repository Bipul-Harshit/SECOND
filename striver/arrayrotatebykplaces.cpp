#include <bits/stdc++.h>
using namespace std;

vector <int> leftrotatebykplaces (int nums [] , int k , int n) {
    
    k %= n ;
    int temp[k];
    for ( int i =0 ; i< k ; i++){
      temp[i] = nums[i];
    }
    for(int i = k ; i < n ; i++){
        nums[i-k] = nums[i]; 
    }
    for(int i = n-k ; i < n  ; i++){
        nums[i] = temp[i-(n-k)];
    }
}





int main()
{

}

// void rotate(vector<int> &nums  , int k )
// {    int n = nums.size() ;
//     k %= n;
//     int temp[k] ;
//     for(int i = n-k ; i < n ; i++){
//       temp[i - (n-k)] = nums[i] ;
//     }
//     for(int i = n-k-1 ; i >= 0  ; i--  ){
//       nums[i+k] = nums[i] ;
//     }
//     for(int i = 0 ; i < k ; i++){
//       nums[i] = temp[i];
//     } 

// }

void reversed(vector <int> &nums , int start , int end) {
while(start <= end) {
  int temp = nums[end];
  nums[end] = nums[start] ;
  nums[start] = temp;
  start++;
  end--;
}
}

void rotate(vector<int> &nums  , int k ){

int n = nums.size() ;
k%=n;
reversed(nums , 0 , n-k-1 );
reversed(nums , n-k , n-1 );
reversed(nums , 0 , n-1 );
}















