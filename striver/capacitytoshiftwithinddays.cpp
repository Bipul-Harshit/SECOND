#include <bits/stdc++.h>
using namespace std;
int main()
{

class Solution {
public:

int check (int t , vector<int>& weights){
    int tw = 0;
    int daysc = 0;
    for (int i = 0; i < weights.size(); i++)
    {if((tw+weights[i])>t){
        tw = 0;
        tw+=weights[i];
        daysc++;
    }
    else{
        tw+=weights[i];
    }
      
    }
    return daysc +1;
}


    int shipWithinDays(vector<int>& weights, int days) {
     int low = *max_element(weights.begin() , weights.end());
     int high =0;
     for(auto c: weights){
       high+=c;
     }
     int answer = high;
     while(low<=high){
        int mid = (high-low)/2 +low;
        if(check(mid, weights) > days ){
            low = mid+1;
        }
        else{
            high = mid-1;
            answer = min(answer,mid);
        }
     }  
      return answer;
    }
};

}