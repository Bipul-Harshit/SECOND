#include <bits/stdc++.h>
using namespace std;

int findMin(vector<int> &nums){
   int n = nums.size();
    int low = 0;
    int high = n-1;
    int answer = INT_MAX;
    while(low <= high){
        int mid = low+ (high-low)/2;
        if(nums[low] <= nums[mid] ){
        answer = min(answer, nums[low]);
        low = mid+1;
        }
        else{
        answer = min(answer, nums[mid]);
        high = mid-1;
        }
    }
    return answer;

}

bool check(vector<int> &nums){
    int n = nums.size();
    int breakpoint = 0;
   for(int i = 0 ; i < n; i++){
    if(nums[i] > nums[i+1]){
       breakpoint++;
     if(nums[0] < nums[n-1])
    {breakpoint++;}
    }
  
   }
   if(breakpoint > 1){
      return false;
   }
   else{
    return true;
   }
}


int findKRotation(vector<int> &arr){
    int k =INT_MAX;
    int n = arr.size();
    int indexi = n;
   int low = 0;
   int high= n-1;
   while(low <= high ){
    int mid = low + (high - low)/2;
   //Left Sorted
    if(arr[low] <= arr[mid]){
     
        k = min(k,arr[low]);
        if(k == arr[low]){ indexi = low;}
        low = mid+1;
      }

      
      else{
          k = min(k , arr[mid]);
        if(k == arr[mid]) { indexi = mid;}
          high = mid-1;
  
      }
    }
    return indexi;
   }

   



int main()
{

}