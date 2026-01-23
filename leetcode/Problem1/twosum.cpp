#include <iostream>
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map <int,int>  hash;
    int index = 0;
    for (auto i : nums){
        if (hash.find(target-i) != hash.end()){
            return {i, hash[target-i]};
        }
        hash[i] = index;
        index++;
    }
    return {};
    }
};