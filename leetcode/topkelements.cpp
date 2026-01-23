#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
  
vector<int> res;

   
    unordered_map<int,int> freq;
    for(auto i : nums){
        freq[i]++;
    }

vector<pair<int,int>> freqvec(freq.begin() , freq.end());

sort(freqvec.begin(), freqvec.end(), [&](auto a, auto b) {
        if (a.second == b.second)
            return a.first < b.first;      // if frequencies equal, sort by smaller number
        return a.second > b.second;  // otherwise, higher frequency first
    });

    
    for(int i =0 ; i < k && i < freqvec.size() ; i++){
      res.emplace_back(freqvec[i].first) ;
    }
return res;    
}
};








#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        // Step 1: Count frequency of each number
        for (int n : nums)
            freq[n]++;

        // Step 2: Move (num, freq) pairs into a vector
        vector<pair<int, int>> freqVec(freq.begin(), freq.end());

        // Step 3: Sort by frequency in descending order
        sort(freqVec.begin(), freqVec.end(), [](auto &a, auto &b) {
            if (a.second == b.second)
                return a.first < b.first;  // tie-breaker: smaller number first
            return a.second > b.second;    // higher frequency first
        });

        // Step 4: Pick top K unique elements
        vector<int> res;
        for (int i = 0; i < k && i < freqVec.size(); i++)
            res.push_back(freqVec[i].first);

        return res;
    }
};
