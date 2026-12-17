// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     // priority_queue<int,vector<int>,greater<int>>pq;
//     // priority_queue<pair<int,string>,vector<pair<int,string>>,greater<pair<int,string>>>pq;
//     // priority_queue<pair<int,string>>pq;   //for descending order


//     //**************************** */
//     //for ascending order
//     priority_queue<pair<int,string>,
//     vector<pair<int,string>>,
//     greater<pair<int,string>>>pq;
//     pq.push({10,"sonali"});
//     pq.push({20,"yashasvi"});
//     pq.push({5,"priya"});
//     pq.push({6,"vivek"});
//     pq.push({2,"anita"});
//     pq.push({1000,"jhinu"});
//     pq.push({3,"sneha"});
//     pq.push({100,"arpita"});
//     pq.push({50,"divya"});
//     pq.push({209,"isha"});
//     while(!pq.empty()){

//         // cout<<pq.top()<<" ";
//         // pq.pop();
//         pair<int,string>p=pq.top();
//         cout<<p.first<<" "<<p.second<<endl;
//         pq.pop();
//     }
//     return 0;
// }
//**************************************     */

#include<bits/stdc++.h>
using namespace std;
static bool cmp(pair<int,int>x,pair<int,int>y){

       if(x.second<y.second){
        return true;
       }
       else{
        if(x.second>y.second){
            return false;
        }
        else{
            return x.first<y.first; 
        }
       }
       
}
int main(){
    vector<pair<int,int>>vp;
    vp.push_back({10,20});
    vp.push_back({20,10});
    vp.push_back({5,6});
    vp.push_back({6,5});
    vp.push_back({2,1});
    vp.push_back({1,2});
    vp.push_back({2,3});
    vp.push_back({1,3});
    vp.push_back({2,4});
    vp.push_back({1000,100});
    

    // compare using first element of pair
    // sort(vp.begin(),vp.end());
    // for(int i=0;i<vp.size();i++){
    //     pair<int,int>p;
    //     p=vp[i];
    //     cout<<p.first<<" "<<p.second<<endl;
    // }
    // compare using second element of pair
   sort(vp.begin(),vp.end(),cmp);
    for(int i=0;i<vp.size();i++){
        pair<int,int>p;
        p=vp[i];
        cout<<p.first<<" "<<p.second<<endl;
    }

}