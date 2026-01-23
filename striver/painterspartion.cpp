#include <bits/stdc++.h>
using namespace std;
int main()
{

class Solution {
  public:
  bool check(vector<int>& arr, int k , int mid){
    int max = 0;
    int painter = 1;
    for (int i = 0; i < arr.size(); i++)
    {
       if(arr[i]+max <= mid ){
        max+=arr[i];
       } 
       else{
        painter++;
        max = arr[i];
       }
    }
    if(painter <=k  ){
        return true;
    }
    return false;
    
    
  }
    int minTime(vector<int>& arr, int k) {
        int answer = 0;
       int low = *(max_element(arr.begin() , arr.end()));
       int high = 0;
       for(auto i: arr){
        high += i;
       }
       while(low<=high){
        int mid = (high - low)/2 +low;
        if(check(arr , k , mid)){
            answer = mid;
            high =  mid-1;
        }
        else{
            low =  mid+1;
        }
       }
        return answer;
    }
};


}