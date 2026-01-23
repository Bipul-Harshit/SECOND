#include <bits/stdc++.h>
using namespace std;
int main()
{ 
class Solution {
  public:
    // Function to find the maximum number of meetings that can
    // be performed in a meeting room.
    int maxMeetings(vector<int>& start, vector<int>& end) {
        // Your code here
 int n = start.size();
 if(n==0) return 0;
vector<pair<int,int> > hash;
for (int i = 0; i < start.size(); i++)
{
    hash.push_back({start[i],end[i]});
    /* code */
}
sort(hash.begin(),hash.end() , [](const pair<int,int> &left ,const pair<int,int> &right){return left.second<right.second;});
int out=1;
int endo = hash[0].second;
for (int i = 1; i < hash.size() ; i++)
{if(hash[i].first >endo){
    out++;
    endo = hash[i].second;
}
}





return out;





    }
};




}