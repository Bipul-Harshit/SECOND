#include <bits/stdc++.h>
using namespace std;
int main()
{ class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
       sort(intervals.begin() , intervals.end() , [](const vector<int> &left ,const vector<int> &right ){return left[1]<right[1];});
        int end = intervals[0][1];
        int count = 0;
       for (int i = 1; i < intervals.size(); i++)
       {
        if(end>intervals[i][0]){
           count++;
          
        }
        else{
            end = intervals[i][1];
        }
       }
        return count;
    }
};
}