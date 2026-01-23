#include <bits/stdc++.h>
using namespace std;


// int minEatingSpeed(vector<int> &piles , int h){
//    int n = piles.size();
//     int k = 1;
//     int th = 0 ;
//     while(th == h){
//         int th =0;
//     for(int i = 0 ; i < n ; i++){
//         int m = ceil( piles[i] / k);
//         th += m;     
//     }
//     if(th > h ){
//         k++;
//     }
// }}


long long th(vector<int> &piles , int k ){
    long long th = 0 ;
    for(int i = 0 ; i< piles.size(); i++  ){
    int m = (piles[i] + k-1)/k;                    // A method to write CEILING FUNCTION WHEN DIVIDING. IMP
    th += m;
}
return th;
}
int minEatingSpeed(vector<int> &piles , int h){

int low = 0;
int k = 0;
int high = piles[max_element(piles.begin() , piles.end())-piles.begin()];
while(high>= low){
    int mid = low+(high-low)/2;
    long long totalhours = th(piles ,mid ); //STORING long long in *int* loss of data FOOL.
    if(totalhours <= h){
         k = mid; //int k WRONG
        high = mid-1;
    }
    else {
        
        low = mid+1;
    }
}
return k;
}






int main()
{

}