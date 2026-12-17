#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
static bool cmp(int x,int y){
    if(x<y)
      return true;
    else
      return false;
}
int main(){
vector<int>v;
v.push_back(100);
v.push_back(10);
v.push_back(25);
v.push_back(20);
v.push_back(30);
v.push_back(40);
v.push_back(50);
sort(v.begin(),v.end(),cmp);
for(auto i:v)
   cout<<i<<" ";
}