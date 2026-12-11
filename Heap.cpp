// insertion
// #include<bits/stdc++.h>
// using namespace std;
// void insert(int A[], int n, int x) {
//    A[n] = x;
//    int i = n;
//    while(i>0 && A[(i-1)/2]<A[i]) {
//       swap(A[i], A[(i-1)/2]);
//       i=(i-1)/2;


//     }
//     n=n+1;
// }
// int maxHeapify(int A[], int i, int n) {
//    while(2*i+1<n){
//     int M= 2*i+1;
//     if(M+1<n){
//         if(A[M+1]>A[M]){
//             M=M+1;
//         }
//     }
//     if(A[M]>A[i]){
//         swap(A[M],A[i]);
//         i=M;
//     }
//     else{
//         break;
//     }
//         return 0;
//    }
// }
// void deletion(int A[],int n)
// {
//     int x=A[0];
//     A[0]=A[n-1];
//     maxHeapify(A,0,n-1);
//     n=n-1;
//     return ;
// }
    
    
//     int main() {
//    int A[100] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
//    int n = 10;
//    int x = 11;
//    insert(A, n, x);
//    for(int i=0; i<n+1; i++)
//       cout<<A[i]<<" ";
//       deletion(A,n+1);
//       cout<<endl;
//       deletion(A,n);
//       cout<<endl;
//    return 0;
// }
#include<bits/stdc++.h>
using namespace std;
void HeapInsertion(vector<int>&arr, int&n,int x){
       arr.push_back(x);
       int i=n;
       while(i>0 && arr[i] > arr[(i-1)/2]){
        swap(arr[i],arr[(i-1)/2]);
        i=(i-1)/2;
       }
       n++;
  
}
void MaxHeapify(vector<int> &arr,int i,int n){
    while(2*i+1<n){
        int M=2*i+1;
        if(M+1<n){
            if(arr[M+1]>arr[M]){
                M=M+1;
            }
        }
        if(arr[M]>arr[i]){
            swap(arr[M],arr[i]);
            i=M;
        }else
        break;
    }
}
int HeapDeletion(vector<int>& arr,int &n){
    int x=arr[0];
    arr[0]=arr[n-1];
    n--;
    arr.pop_back();
    if(n>0)
      MaxHeapify(arr,0,n);
    return x;
}
void Display(vector<int> arr, int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main(){
   int n, x, m;

    cout << "Enter number of elements: ";
    cin >> m;

    vector<int> input(m);

    cout << "Enter elements: ";
    for(int i = 0; i < m; i++)
    {
        cin >> input[i];
    }

    vector<int> arr;
    n = 0;

    // Construct initial Max Heap
    for(int i = 0; i < m; i++)
    {
        HeapInsertion(arr, n, input[i]);
    }

    cout << "\nInitial Max Heap: ";
    Display(arr, n);

    // Insertion
    cout << "\nEnter element to insert: ";
    cin >> x;

    HeapInsertion(arr, n, x);

    cout << "Heap after insertion: ";
    Display(arr, n);

    // Deletion
    int deleted = HeapDeletion(arr, n);

    cout << "\nDeleted element: " << deleted;

    cout << "\nHeap after deletion: ";
    Display(arr, n);

    return 0;
    
}
// program to implement max heap insertion and deletion using vector in C++