#include <bits/stdc++.h>
using namespace std;
int score[10][10] = {
	{1,1,1,1,1,1,1,1,1,1},
	{1,2,2,2,2,2,2,2,2,1},
	{1,2,3,3,3,3,3,3,2,1},
	{1,2,3,4,4,4,4,3,2,1},
	{1,2,3,4,5,5,4,3,2,1},
	{1,2,3,4,5,5,4,3,2,1},
	{1,2,3,4,4,4,4,3,2,1},
	{1,2,3,3,3,3,3,3,2,1},
	{1,2,2,2,2,2,2,2,2,1},
	{1,1,1,1,1,1,1,1,1,1}
};
void solve(){
    int total =0;
    for (size_t i = 0; i < 10; i++)
    {
       for (size_t j = 0; j <10; j++)
       { char c;
        cin>>c;
        if(c=='X'){total+=score[i][j];}
       }
       
    }
 cout<<total<<"\n";   
}
int main()
{ ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
int t;
cin >> t;
while(t--){
solve();

}
}