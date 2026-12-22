#include<bits/stdc++.h>
using namespace std;
int main(){
    // vector<int>v1;
    // v1.push_back(1);
    // v1.push_back(2);
    // v1.push_back(3);

    // vector<int>v2;
    // v2.push_back(4);
    // v2.push_back(5);
    
    // vector<int>v3;
    // v3.push_back(6);
    // v3.push_back(7);
    // v3.push_back(8);


    // vector<int>v4;
    // v4.push_back(9);
    // v4.push_back(10);
    // v4.push_back(11);

    // vector<int>v5;
    // v5.push_back(12);
    // v5.push_back(13);
    // v5.push_back(14);
    // v5.push_back(15);
    // v5.push_back(16);


    // vector<vector<int>>vv;
    // vv.push_back(v1);
    // vv.push_back(v2);
    // vv.push_back(v3);
    // vv.push_back(v4);
    // vv.push_back(v5);
    // for(int i=0;i<5;i++){
    //     for(int j=0;j<vv[i].size();j++){
    //         cout<<vv[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

// by default vector is initialized with 0
    // vector<vector<int>>vv(10,vector<int>(5));
    // for(int i=0;i<5;i++){
    //     for(int j=0;j<vv[i].size();j++){
    //         cout<<vv[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    // here we are initializing vector with 2
    //  vector<vector<int>>vv(10,vector<int>(5,2));
    // for(int i=0;i<5;i++){
    //     for(int j=0;j<vv[i].size();j++){
    //         cout<<vv[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }

    int N,E;
    cin>>N>>E;
    vector<vector<int>>AdjList(N);
    for(int i=1;i<=E;i++){
        int a,b;
        cin>>a>>b;
        // undirected graph
        AdjList[a].push_back(b);   
        AdjList[b].push_back(a);
    }
    for(int i=0;i<N;i++){
        cout<<i<<":";
        for(int j=0;j<AdjList[i].size();j++){
            cout<<AdjList[i][j]<<" ";
        }
        
        cout<<endl;
    }

    // BFS
    queue<int>q;
    vector<int>status(N,0);
    q.push(0);
    status[0]=1;
    while(!q.empty()){
        int x=q.front();
        q.pop();
        cout<<x<<",";
        for(int j=0;j<AdjList[x].size();j++){
            int y=AdjList[x][j];
            if(status[y]==0){
                status[y]=1;
                q.push(y);
            }
        }
    }


}