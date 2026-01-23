#include <bits/stdc++.h>
using namespace std;
int main()
{
class Solution {
  public:
  bool check (vector<int> &stalls, int k , int mid){
   
    int coordinate = stalls[0];
   int cows = 1;

    for (int i = 1; i < stalls.size() ; i++)
    {
        if(stalls[i]-coordinate >= mid){
            cows++;
            coordinate = stalls[i];
        }
        if(cows>=k){
        return true;
    }
        
    }
    
    return false;
  }
    int aggressiveCows(vector<int> &stalls, int k) {
       sort(stalls.begin() , stalls.end()); 
       int low = 1;
       int high = stalls[stalls.size()-1] - stalls[0];
       int ans = stalls[stalls.size()-1] - stalls[0];
       while(low<=high){
           int mid = (high -low )/2 +low;
        if(check(stalls, k , mid)){
            low=mid+1;
            ans = mid;
        }
        else{
            high = mid-1;
        }
       }
       return ans;
    }
};



}