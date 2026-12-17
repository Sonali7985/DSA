#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int,vector<int>,greater<int>>pq;
    pq.push(10);
    pq.push(20);
    pq.push(5);
    pq.push(6);
    pq.push(2);
    pq.push(1);
    pq.push(3);
    pq.push(100);
    pq.push(50);
    pq.push(209);
    while(!pq.empty()){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    return 0;
}