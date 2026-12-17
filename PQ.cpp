#include<bits/stdc++.h>
using namespace std;
int main(){
    // priority_queue<int,vector<int>,greater<int>>pq;
    // priority_queue<pair<int,string>,vector<pair<int,string>>,greater<pair<int,string>>>pq;
    // priority_queue<pair<int,string>>pq;   //for descending order


    //**************************** */
    //for ascending order
    priority_queue<pair<int,string>,
    vector<pair<int,string>>,
    greater<pair<int,string>>>pq;
    pq.push({10,"sonali"});
    pq.push({20,"yashasvi"});
    pq.push({5,"priya"});
    pq.push({6,"vivek"});
    pq.push({2,"anita"});
    pq.push({1000,"jhinu"});
    pq.push({3,"sneha"});
    pq.push({100,"arpita"});
    pq.push({50,"divya"});
    pq.push({209,"isha"});
    while(!pq.empty()){

        // cout<<pq.top()<<" ";
        // pq.pop();
        pair<int,string>p=pq.top();
        cout<<p.first<<" "<<p.second<<endl;
        pq.pop();
    }
    return 0;
}