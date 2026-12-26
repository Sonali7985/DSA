
// #include<bits/stdc++.h>
// using namespace std;

// void DFS_Rec(int i, vector<vector<int>>& AdjList, vector<int>& status) {
//     status[i] = 1;
//     cout << i << ", ";

//     for(int j = 0; j < AdjList[i].size(); j++) {
//         int x = AdjList[i][j];

//         if(status[x] == 0) {
//             DFS_Rec(x, AdjList, status);
//         }
//     }
// }

// int main() {
//     int N, E;
//     cin >> N >> E;

//     vector<vector<int>> AdjList(N);

//     // Input edges
//     for(int i = 0; i < E; i++) {
//         int a, b;
//         cin >> a >> b;

//         AdjList[a].push_back(b);
//         AdjList[b].push_back(a);
//     }

//     // Print adjacency list
//     for(int i = 0; i < N; i++) {
//         cout << i << ": ";

//         for(int j = 0; j < AdjList[i].size(); j++) {
//             cout << AdjList[i][j] << ", ";
//         }
//         cout << endl;
//     }

//     // DFS Traversal
//     vector<int> status(N, 0);

//     cout << "DFS Traversal: ";

//     for(int i = 0; i < N; i++) {
//         if(status[i] == 0) {
//             DFS_Rec(i, AdjList, status);
//         }
//     }
//    cout<<"number of connected components: "<<endl;
//     return 0;
// }
// 




#include<bits/stdc++.h>
using namespace std;

void DFS_Rec(int i,vector<vector<int>>&AdjList, vector<int>&status) {
    
    status[i] = 1;
    cout << i << ", ";

    for(int j = 0; j < AdjList[i].size(); j++) {
        int x = AdjList[i][j];

        if(status[x] == 0) {
            DFS_Rec(x, AdjList, status);
        }
    }
}

int main() {
    int N, E;
    cin >> N >> E;

    vector<vector<int>>AdjList(N);

    // Input edges
    for(int i = 0; i < E; i++) {
        int a, b;
        cin >> a >> b;

        AdjList[a].push_back(b);
        AdjList[b].push_back(a);
    }

    // Print adjacency list
    for(int i = 0; i < N; i++) {
        cout << i << ": ";

        for(int j = 0; j < AdjList[i].size(); j++) {
            cout << AdjList[i][j] << ", ";
        }
        cout << endl;
    }

    // DFS Traversal
    vector<int>status(N, 0);

    cout << "DFS Traversal: ";

    for(int i = 0; i < N; i++) {
        if(status[i] == 0) {
            DFS_Rec(i, AdjList, status);
        }
    }
   cout<<"number of connected components: "<<endl;
    return 0;
}
