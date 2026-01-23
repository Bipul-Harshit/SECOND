#include <bits/stdc++.h>
using namespace std;
int main()
{
class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        if(m*k > bloomDay.size()){
            return -1;
        }

       int low  = *min_element(bloomDay.begin() , bloomDay.end());
       int high =  *max_element(bloomDay.begin() , bloomDay.end());
       int answer = INT_MAX;
       while (low<=high)
       { 
           int b = 0;
        int count =0;
        int mid = (high-low)/2 + low;
        
        for (int i = 0; i < bloomDay.size(); i++)
        {
            if(bloomDay[i]<=mid){
            count++;
            }
            else{
                b += count/k;
                count=0;
            }
        }
        
        b += count/k;
        if(b>=m){
            answer = min(answer, mid);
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
