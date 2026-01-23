#include <bits/stdc++.h>
using namespace std;


string s ;

int main()

// { int n;
//     cin >> n;
//     int arr[n];
//     for(size_t i = 0 ; i<n ; i++){
//            cin >> arr[i] ;
//     }

//     int hash [10] ={0} ;
//     for(size_t p = 0 ; p < n ; p++ ){
    
//         hash[arr[p]] ++;

//     }

//     int q {100};


//     while(q--){
    //         int number;
    //         cin>>number;
    //         cout <<  hash[number] <<endl ;
    //     }
    //     return 0;
    // { cin >> s;
    //     int hash[26] = {0};
    //     for(size_t i = 0 ; i < s .size() ; i++){
    //         hash[s[i] - 'a']++ ;
    //     }
    //     int q {100} ;
    //     while(q--) {
    //         string k;
    //         cin >> k;
    //         cout << hash[k[0] - 'a'];
    //     }
    //     }

    {
        int n;
    cin >> n;
    int arr[n];
    for(size_t i = 0 ; i<n ; i++){
           cin >> arr[i] ;
    }      
    unordered_map <int ,int> hash;
    for(size_t i = 0 ; i<n ; i++){
        hash[arr[i]]++;
    }      
    
     int q {100} ;

    while (q--){
        int j;
        cin >> j;
        cout << hash[j] << endl;
    }
    }

