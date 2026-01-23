#include <bits/stdc++.h>
using namespace std;
int main()
{ class Solution {
  public:
    vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
      vector<pair<int,int>> h;
      int i = 0;
      int j = 0;
     
      while(i<deadline.size() && j<profit.size()){
        h.push_back({deadline[i] , profit[j]});
        i++;
        j++;
      }
      i = 0;
      int total = 0;
      int job = 0;
      sort(h.begin() , h.end() , [](pair<int,int> &left , pair<int,int> &right){return left.second>right.second;});
      int maxdeadline = *max_element(deadline.begin() , deadline.end());
      vector<int> res (maxdeadline,-1);
       for (int i = 0; i < h.size(); i++)
       {
        for (int j = h[i].first-1; j >= 0; j--)
        {
         if(res[j]==-1){
          res[j]=i;
          job++;
          total+=h[i].second;
          break;
         }
         
        }
        
       }
       
 return {job , total}  ;    
       
};
};
}