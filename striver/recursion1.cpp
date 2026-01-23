#include <bits/stdc++.h>
using namespace std;
int counter = 0 ;
void f() {
    if(counter == 4){
        return ;
    }
    counter++;
    cout << counter <<endl;
    f();


}





int main()
{
#ifndef ONLINE_JUDGE
freopen("input.txt" , "r" , stdin);
freopen("output.txt" , "w" , stdout);
#endif

f();
}


