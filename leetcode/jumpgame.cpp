#include <bits/stdc++.h>
using namespace std;
int main()
{ 

class Solution {
public:
    bool canJump(vector<int>& nums) {
     int maxo = 0;
     for (int i = 0; i < nums.size(); i++)
     { if(i>maxo){
        return false;
     }
        maxo = max(maxo , nums[i]+i);

        /* code */
     }
     return true;
    }
};


}