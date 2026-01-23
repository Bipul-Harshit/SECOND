#include <bits/stdc++.h>
using namespace std;



int mySqrt(int x){
    int low = 1;
    int high = INT_MAX;
    int answer = 1;
    while(low <= high){
        int mid = low + (high-low)/2;
        if(mid*mid <= x){
            answer = mid;
            low = mid +1;
        }
        else{
          high = mid-1;
        }
        return answer;
    }
};

int power(int mid , int n){
    long long answer = 1;

    while(n>0){
     if(mid % 2 == 1){
        answer = answer * mid;
        n--;
     }
     else{
        mid = mid*mid;
        n/=2;
     }
    }
    return answer;
}


int nthRoot(int n , int m){
    int answer = -1;
    int low = 0;
    int high = m;
    while (high >= low)
    {   int mid = low + (high-low)/2;
        long long midN = power(mid ,n);
        if(midN <= m){
          answer = mid;
          low = mid +1;
        }
        else{
            high = mid-1;
        }
    

}
return answer;
}
int main()
{

}