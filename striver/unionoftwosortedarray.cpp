#include <bits/stdc++.h>
using namespace std;

vector<int> findUnion(vector <int> &a , vector<int> &b){
    vector<int> unioner ;
   int n1 = a.size();
   int n2 = b.size();
   int i = 0;
   int j = 0;

   while(i< n1 && j < n2)
if(  a[i] <= b[j]){
    if(unioner.size()==0 || unioner.back() != a[i]){
        unioner.push_back(a[i]);
    }
    i++;

}
else if(a[i] > b[j] ){
    if(unioner.size()==0 || unioner.back() != b[j] ){
        unioner.push_back(b[j]);
    }
    j++;
}
while(i<n1){
    if(unioner.back() != a[i]){
        unioner.push_back(a[i]);
    }
    i++;
}
while(j < n2) {
    if(unioner.back() != b[j]){
       unioner.push_back(b[j]);
    }
    j++;
}

return unioner;
}
// INTERSECTION TWO UNSORTED ARRAYS
vector<int> intersection(vector<int> &nums1 , vector<int> &nums2 ){
   sort(nums1.begin() , nums1.end());
   sort(nums2.begin() , nums2.end());

   
    vector<int> intersected;
    int n1 = nums1.size();
    int n2  = nums2.size();
    int i =0;
    int j= 0 ;
    while(i < n1 && j < n2){
        if(nums1[i] == nums2[j]){
           if( intersected.size()==0||intersected.back() != nums1[i]){
        intersected.push_back(nums1[i]);
           }
           i++;
           j++;
        }
       else if(nums1[i] < nums2[j]) {i++;}
       else{j++;}
    }
    return intersected;
}

int main()
{

}