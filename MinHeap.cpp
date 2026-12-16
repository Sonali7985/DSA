#include<bits/stdc++.h>
using namespace std;
void MinHeapify(vector<int>&A,int i,int n){
    while(2*i+1<n){
        int M=2*i+1;
        if(M+1<n){
            if(A[M+1]<A[M])
             M=M+1;
        }
        if(A[M]<A[i]){
           swap(A[M],A[i]);
          i=M; 
        }

        else
          break;
    }
}


void HeapSort(vector<int>&A,int n){
    BuildMinHeap(A,n);
    for(int j=n;j>=2;j--){
        swap(A[0],A[j-1]);
        MinHeapify(A,0,j-1);
    }
}
int DeleteHeap(vector<int>&A,int n){
    int x=A[0];
    swap(A[0],A[n-1]);
    MinHeapify(A,0,n-1);
    return x;
}
void InsertHeap(vector<int>&A,int N, int x){
A.push_back(x);
int i=N;
while( i!=0 && A[i]<A[(i-1)/2]){
    swap(A[i],A[(i-1)/2]);
    i=(i-1)/2;
}
}
void BuildMinHeap(vector<int>&A,int n){

    for(int i=(n-2)/2;i>=0;i--)
    MinHeapify(A,i,n);
}
int main(){
    vector<int>arr;
    arr.push_back(100);
    arr.push_back(50);
    arr.push_back(300);
    arr.push_back(200);
    arr.push_back(40);
    arr.push_back(20);
    arr.push_back(400);
    arr.push_back(10);
    BuildMinHeap(arr,8);
    int N=8;
    InsertHeap(arr,N,120);
    N++;
    InsertHeap(arr,N,160);
    N++;
    cout<<DeleteHeap(arr,N)<<" ,";
    N=N-1;
    cout<<DeleteHeap(arr,N)<<" ,";
    N=N-1;
    cout<<DeleteHeap(arr,N)<<" ,";
    N=N-1;
    cout<<DeleteHeap(arr,N)<<" ,";

    N=N-1;

BuildMinHeap(arr,8);
    for(int i=0;i<8;i++){
        cout<<arr[i]<<" ,";
    }

    HeapSort(arr,8);
}