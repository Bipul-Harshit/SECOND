#include <iostream>
#include <bits/stdc++.h>
using namespace std;


void globallist(){

list<int> ls;

ls.push_back(2);

ls.emplace_back(3);
ls.push_front(5);

ls.insert(ls.begin() , {1,2} ) ;

for(auto i :ls){

    cout << i <<endl;
}

} 


void globaldeque(){
deque<int> dq;

dq.push_back(1);
dq.push_front(2);

cout << dq.back() << "\n" ;

cout << dq.front() << "\n";




};


void globalstack(){              // LIFO

stack<int> st ;

st.push(1);
st.push(2);
st.push(3);
stack<int> copy = st;

while(!copy.empty()){
std::cout << copy.top() << endl;

copy.pop() ;

}

 
}

void globalqueue() {     //FIFO

queue<int> q;
q.push(1);
q.emplace(2);



}
;

void priorityqueue(){

priority_queue<int> pq ;   // MAX heap
pq.push(2);
pq.push(10);
pq.push(7);
pq.push(8);

cout << pq.top(); //10 HERE because its larger

};

void minheap() {

priority_queue<int , vector<int> , greater<int>> min;


min.push(5);
min.push(19);
min.push(2);
min.push(1);

cout << min.top()<<endl;
};

void globalset(){

set<int> se;

se.emplace(5);
se.emplace(8);
se.emplace(2);
se.emplace(1);

set <int> :: iterator it = se.find(1);
// auto it = se.find(3);
cout << *(it) ;

}


int main(){

// globallist();
// globaldeque();
// globalstack();
// priorityqueue();
// minheap();
globalset();

}