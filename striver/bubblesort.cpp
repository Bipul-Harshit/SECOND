#include <bits/stdc++.h>
using namespace std;

void bubblesort(int arr [] , int n ){
    
    for(int  i = n-1 ; i >= 1 ; i--){
        int didSwap = 0;
        for ( size_t j = 0 ; j <= i-1 ; j++ ){
            if (arr[j+1] < arr[j]){
                int temp = arr[j+1];
                arr[j+1] = arr[j] ;
                arr[j] =temp;
                 didSwap = 1;
            }
        }
        if(didSwap == 0) break;
        cout << "Run" <<endl;
    }
}


int main()
{
 int n;
    cin >> n;
int arr[n];
for (int i = 0 ; i < n ; i++ ){
    cin >> arr[i];
}

bubblesort(arr ,  n);

for(auto c :arr) {
    cout << c <<',';
}


}