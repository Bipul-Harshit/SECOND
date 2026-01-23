#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n ;
cin>>n;
vector<int> arr(n);
for (size_t i = 0; i < n; i++)
{ cin>>arr[i];
    /* code */
}
sort(arr.begin() , arr.end());
vector<int> b;
vector<int> c;
b.push_back(arr[0]);

for (size_t i = 1; i < n; i++)
{   
if(arr[i] != arr[0]){
    c.push_back(arr[i]);
}

else
{b.push_back(arr[i]);
}

    /* code */
}
if(c.size()==0){
    cout<<-1<<"\n";
}
else{
    cout<<b.size()<<" " <<c.size() <<"\n"  ;
    for(auto c : b){
        cout << c << " ";
    }
    cout << "\n";
    
    for(auto i :c){
        cout<< i << " ";
    }
    cout<<"\n";
}

}
}