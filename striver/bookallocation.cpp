#include <bits/stdc++.h>
using namespace std;
int main()
{ 
    class Solution {
        public:
        int check(vector<int> &arr, int k ,int mid){
            int  sph =0;
            int student =1;
        for (int i = 0; i < arr.size(); i++)
        {
            if(sph+arr[i] <= mid){
                sph+=arr[i];
            }
            else{
                sph = arr[i];
                student++;
            }
            
        }
        if(student <= k){
            return true;
        }
        
            return false;
        
        }
    int findPages(vector<int> &arr, int k) {
     
       if(arr.size() < k){
        return -1;
       }


       int low = *(max_element(arr.begin() , arr.end()));
       int high = 0;
       for(auto c: arr){
           high += c;
        }
        int answer = high;
       while(low<=high){
        int mid = (high-low)/2 +low;
     if(check(arr , k , mid)){
        answer = mid;
        high = mid-1;
     }
     else{
        low = mid+1;
     }

       
    }
    return answer;
}


};
}