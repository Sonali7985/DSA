#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
// cmp is a comparator function which is used to sort the array in ascending or descending order
// if we want to sort in ascending order then we can write cmp function as follows
// static bool cmp(int x,int y){
//     if(x<y)
//       return true;
//     else
//       return false;
// }

//  if we want to sort in descending order then we can write cmp function as follows
// static bool cmp(int x,int y){
//     if(x<y)
//       return false;
//     else
//       return true;
// }
// if we want for negative and for absolute value

// static bool cmp(int x,int y){
//     if(abs(x)<abs(y))
//       return true;
//     else
//       return false;
// }

// 
//  if we want even numbers in descending order and odd numbers in ascending order then we can write cmp function as follows
static bool cmp(int x,int y){
    if(x%2==0 &&y%2==0)   return x>y;
    if(x%2==0 && y%2!=0) return true;
    if(x%2!=0 && y%2==0) return false;
    if(x%2!=0 && y%2!=0) return x<y;
}
int main(){
vector<int>v;
v.push_back(20);
v.push_back(10);
v.push_back(5);
v.push_back(6);
v.push_back(2);
v.push_back(1);
v.push_back(3);
v.push_back(100);
v.push_back(50);
v.push_back(209);

v.push_back(156);

 sort(v.begin(),v.end(),cmp);
// for(auto i:v)
//    cout<<i<<" ";
//  sort(v.begin(),v.begin()+i-1),cmp);
// sort(v.begin()+i,v.end());

}