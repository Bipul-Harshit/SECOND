#include <bits/stdc++.h>
using namespace std;

int upperbound(vector<int>& nums , int target){
    
    int n = nums.size();
    int low = 0 ;
    int high  = n-1;
    int answer = n; 
    while(low <=  high ){
        int mid = low + (high-low)/2;
        if(nums[mid] > target) {
        
        answer = mid;
        high = mid -1;
        }
        else{
            low = mid+1;
        }
    }
    return answer; 
}
int lowerbound(vector<int>& nums , int target){
    
    int n = nums.size();
    int low = 0 ;
    int high  = n-1;
    int answer = n; 
    while(low <=  high ){
        int mid = low + (high-low)/2;
        if(nums[mid] >= target) {
        
        answer = mid;
        high = mid -1;
        }
        else{
            low = mid+1;
        }
    }
    return answer;
}
// vector<int> searchRange(vector<int>& nums , int target){
//     int n = nums.size();
//     int lb = lowerbound(nums ,  target);
//     int ub = upperbound(nums ,  target);
//     int first = -1;
//     int last =-1;
//     if (lb == n || nums[lb] != target  ){
//         return{first,last} ;
//     }
//     return { lb , ub-1};
    
// }


// PURE BINARY SEARCH

int firstOccurence(vector<int>& nums , int target){
    int n =  nums.size();
    int low = 0;
    int high = n-1;
    int answer = -1 ;
    while(low <= high) {
        int mid = low+(high-low)/2;
     if(nums[mid] == target){
        answer = mid;
        high = mid -1 ;
     }
     else if(nums[mid] < target){
        low = mid +1;
     }
    else {high = mid - 1;
    }

}
return answer;}


int lastOccurence(vector<int>& nums , int target){
    int n =  nums.size();
    int low = 0;
    int high = n-1;
    int answer = -1 ;
    while(low <= high) {
int mid = low+(high-low)/2;
if(nums[mid] == target) {
    answer = mid;
    low = mid+1;
}

else if ( nums[mid] > target){
    high = mid-1;
}
else{
    low = mid+1;
}
    }
    return answer;
}

vector<int> searchRange(vector<int>& nums , int target){
    int n = nums.size();
    int first = firstOccurence(nums , target);
if (first == -1 || nums[first] != target){
    return {-1,-1};
}

return {first , lastOccurence(nums,target)};



}



















int main()
{

}