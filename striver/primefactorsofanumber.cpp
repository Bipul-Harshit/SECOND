#include <bits/stdc++.h>
using namespace std;




vector<int> primefactors (int x){
    vector<int> temp;
    for(int i = 2 ; i*i <= x; i++){
        while(x%i == 0){
            temp.push_back(i);
            x/=i;
        }

}
if(x>1){
    temp.push_back(x);
}
return temp;


}


int main()
{
    int x ;
cin >> x;
vector<int> temp = primefactors(x);
for(int i = 0 ; i < temp.size(); i++){
    cout << temp[i] << "\n";
}
}