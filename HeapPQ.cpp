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
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     priority_queue<int,vector<int>,greater<int>>pq;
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
//     // this mean priority queue shows the ascending order of the elements in the queue and the top element is the minimum element in the queue.
//     return 0;
// }




// #include<bits/stdc++.h>
// using namespace std;
// void MaxHeapify(vector<int>A,int i,int n){
//     while(2*i+1<n){
//         int M=2*i+1;
//         if(M+1<n){
//             if(A[M+1]>A[M]){
//                 M=M+1;
//             }
//             if(A[M]>A[i]){
//                 swap(A[M],A[i]);
//             }
//             if(A[M]<A[i]){
//                 swap(A[M],A[i]);
//                 i=M;
//             }
//             else{
//                 break;
//             }
        
//         }
//     }
// }
// void BuildMaxHeap(vector<int>A,int n){
//     for(int i=(n-2)/2;i>=0;i--){
//         MaxHeapify(A,i,n);
//     }
// }
// void HeapSort(vector<int>A,int n){
//     BuildMaxHeap(A,n);
//     for(int j=n;j>=2;j--){
//         swap(A[0],A[j]);
//         MaxHeapify(A,0,j-1);
//     }
// }
// int deleteHeap(vector<int>A,int n){
//     int x=A[0];
//     A[0]=A[n-1];
//     MaxHeapify(A,0,n-1);
//     return x;
// }
// void insertHeap(vector<int>A,int n,int x){
// A.push_back(x);
// int i=A.size()-1;
//     while(i>0 && A[i]>A[(i-2)/2]){
//         swap(A[i],A[(i-2)/2]);
//         i=(i-2)/2;
//     }
    
// }
// int main(){
//     vector<int>arr;
//     arr.push_back(100);
//     arr.push_back(50);
//     arr.push_back(300);
//     arr.push_back(200);
//     arr.push_back(40);
//     arr.push_back(20);
//     arr.push_back(400);
//     arr.push_back(10);
//     for(int i=0;i<arr.size();i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     // BuildMaxHeap(arr,arr.size());
//     // for(int i=0;i<arr.size();i++){
//     //     cout<<arr[i]<<" ";
//     // }
//     // cout<<endl;
// BuildMaxHeap(arr,arr.size());
// int n=arr.size();
// cout<<deleteHeap(arr,n)<<endl;
// n=n-1;
// cout<<deleteHeap(arr,n)<<endl;
// n=n-1;

// insertHeap(arr,n,500);
// n=n+1;
// insertHeap(arr,n,600);
// n=n+1;
//     HeapSort(arr,arr.size());
//     for(int i=0;i<arr.size();i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }

// #include<bits/stdc++.h>
// using namespace std;
// void MaxHeapify(vector<int>A,int i,int n){
//     while(2*i+1<n){
//         int M=2*i+1;
//         if(M+1<n){
//             if(A[M+1]>A[M]){
//                 M=M+1;
//             }
//             if(A[M]>A[i]){
//                 swap(A[M],A[i]);
//             }
//             if(A[M]<A[i]){
//                 swap(A[M],A[i]);
//                 i=M;
//             }
//             else{
//                 break;
//             }
        
//         }
//     }
// }
// void BuildMinHeap(vector<int>A,int n){
//     for(int i=(n-2)/2;i>=0;i--){
//         MaxHeapify(A,i,n);
//     }
// }
// void HeapSort(vector<int>A,int n){
//     BuildMinHeap(A,n);
//     for(int j=n;j>=2;j--){
//         swap(A[0],A[j]);
//         MaxHeapify(A,0,j-1);
//     }
// }
// int deleteHeap(vector<int>A,int n){
//     int x=A[0];
//     A[0]=A[n-1];
//     MaxHeapify(A,0,n-1);
//     return x;
// }
// void insertHeap(vector<int>A,int n,int x){
// A.push_back(x);
// int i=A.size()-1;
//     while(i>0 && A[i]>A[(i-2)/2]){
//         swap(A[i],A[(i-2)/2]);
//         i=(i-2)/2;
//     }
    
// }
// int main(){
//     vector<int>arr;
//     arr.push_back(100);
//     arr.push_back(50);
//     arr.push_back(300);
//     arr.push_back(200);
//     arr.push_back(40);
//     arr.push_back(20);
//     arr.push_back(400);
//     arr.push_back(10);
//     for(int i=0;i<arr.size();i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     // BuildMaxHeap(arr,arr.size());
//     // for(int i=0;i<arr.size();i++){
//     //     cout<<arr[i]<<" ";
//     // }
//     // cout<<endl;
// BuildMinHeap(arr,arr.size());
// int n=arr.size();
// cout<<deleteHeap(arr,n)<<endl;
// n=n-1;
// cout<<deleteHeap(arr,n)<<endl;
// n=n-1;

// insertHeap(arr,n,500);
// n=n+1;
// insertHeap(arr,n,600);
// n=n+1;
//     HeapSort(arr,arr.size());
//     for(int i=0;i<arr.size();i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }
            #include<bits/stdc++.h>
            using namespace std;
            void MaxHeapify(vector<int>&A,int i,int n){
                while(2*i+1<n){
                    int M=2*i+1;
                    if(M+1<n){
                        if(A[M+1]>A[M])
                        M=M+1;
                    }
                    if(A[M]>A[i]){
                    swap(A[M],A[i]);
                    i=M; 
                    }

                    else
                    break;
                }
            }
            void BuildMaxHeap(vector<int>&A,int n){
                for(int i=(n-2)/2;i>=0;i--)
                MaxHeapify(A,i,n);
            }

            void HeapSort(vector<int>&A,int n){
                BuildMaxHeap(A,n);
                for(int j=n;j>=2;j--){
                    swap(A[0],A[j-1]);
                    MaxHeapify(A,0,j-1);
                }
            }
            int DeleteHeap(vector<int>&A,int n){
                int x=A[0];
                A[0]=A[n-1];
                MaxHeapify(A,0,n-1);
                return x;
            }
            void InsertHeap(vector<int>&A,int N, int x){
            A.push_back(x);
            int i=N;
            while( i!=0 && A[i]>A[(i-1)/2]){
                swap(A[i],A[(i-1)/2]);
                i=(i-1)/2;
            }
            }
            void BuildMinHeap(vector<int>&A,int n){

                for(int i=(n-2)/2;i>=0;i--)
                MaxHeapify(A,i,n);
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
                BuildMaxHeap(arr,8);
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
                // for(int i=0;i<8;i++){
                //     cout<<arr[i]<<" ,";
                // }

                //HeapSort(arr,8);
            }