#include <bits/stdc++.h>
using namespace std;
int main()
{ 

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low = 0;
        int high = arr.size();
      
        while(low<high){
           int mid = ((high-low) >> 1) +low;
        if(arr[mid]-(mid+1) < k){
            low = mid+1;
        }
        else{
            high = mid;
        }
        }
        return k+low;
    }
};



}