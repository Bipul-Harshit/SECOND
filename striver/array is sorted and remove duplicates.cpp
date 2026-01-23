#include <bits/stdc++.h>
using namespace std;


bool ifsorted(vector<int> nums ,  int n){
    for (int i = 1 ; i< n ; i++){
       if(nums[i-1] > nums[i]){return false;}
     
    
}
return true;
}


// int removeduplicates(vector <int> nums , int n)
// {
//     set <int> no (nums.begin()  , nums.end()) ;
//     int i = 0;
//     for (auto c : no){
//         nums[i] = c;
//         i++;
//     }

//     int size = no.size();
//     return size;
// }

int removeduplicates(vector <int> nums){
int i = 0;
for(int j =0 ; j < nums.size() ; i++){
    if (nums[i] != nums [j]){
        nums[i+1] = nums[j] ;
        i++;
    }
}
return i+1 ;
}

int main()
{
int n;
    cin >> n;
vector <int> nums(n);
for (int i = 0 ; i < n ; i++ ){
    cin >> nums[i];
}

cout << ifsorted( nums , n) ; 
}