#include <iostream>
#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
 vector<int> maxheightL (n ,0) ;
 vector<int> maxheightR (n,0);

int trapped = 0 ;


maxheightL[0] = height[0];
for(int i = 1 ; i <n ; i++ ){
    
    maxheightL[i] = max(maxheightL[i-1] , height[i] );
    
}

maxheightR[n-1] = height[n-1];
 for(int i = n-2 ; i > -1 ; i--){
    maxheightR[i] = max(maxheightR[i+1] , height[i] );
 }

 for(int i = 0 ;i < height.size() ; i++){
    int w = min(maxheightL[i] , maxheightR[i]) - height[i] ;
    
    trapped += w ;
 }

 
 return trapped;

        
    }
};