// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     priority_queue<int>pq;
//     pq.push(10);
//     pq.push(20);
//     pq.push(30);
//     pq.push(40);
//     pq.push(50);
//     pq.push(100);
//     pq.push(60);
//     pq.push(70);
//     pq.push(80);
//     pq.push(110);
//     pq.push(90);
//     // cout<<pq.top()<<endl;

//     for(int i=0;i<11;i++){
//         cout<<pq.top()<<" ";
//         pq.pop();
//     }
//     // this mean priority queue shows the descending order of the elements in the queue and the top element is the maximum element in the queue.
//     return 0;
// }




//  for ascending sequence we can use the below code snippet
#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int,vector<int>,greater<int>>pq;
    pq.push(10);
    pq.push(20);
    pq.push(30);
    pq.push(40);
    pq.push(50);
    pq.push(100);
    pq.push(60);
    pq.push(70);
    pq.push(80);
    pq.push(110);
    pq.push(90);
    // cout<<pq.top()<<endl;

    for(int i=0;i<11;i++){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    // this mean priority queue shows the ascending order of the elements in the queue and the top element is the minimum element in the queue.
    return 0;
}