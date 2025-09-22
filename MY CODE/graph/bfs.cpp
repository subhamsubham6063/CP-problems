//                                         ॐ
#include <bits/stdc++.h>
#include<iostream>
using namespace std;
#define l register int_fast64_t
#define ll int_fast64_t
#define subham ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)
#define all(a) (a).begin(), (a).end()
#define nl "\n"
#define rr return;

void dfs(int node, unordered_map<int, vector<int>> graph, vector<bool> &vis)
{
    cout<<node<<' ';
    vis[node] = 1;
    for(auto it : graph[node]){
        if(!vis[it]){
            dfs(it,graph,vis);
        }
    }
}

    void bfs(int n, int source, unordered_map<int, vector<int>> graph)
{

    vector<bool> vis(n);
    queue<int> q;

    q.push(source);
    vis[source]=1;

    while (!q.empty())
    {
        int f = q.front();
        q.pop();
        cout<<f<<endl;
        for(int &neighbour : graph[f]){
            if(!vis[neighbour]){
                vis[neighbour] = 1;
                q.push(neighbour);

            }
        }
    }
}

int main()
{
    vector<vector<int>> edgelist{
        {0,1}, {1,4}, {1,2}, {2,3}
    };
    int n =5;


    unordered_map<int,vector<int>> graph;

    for(int i=0 ;i<edgelist.size();i++){
        int a= edgelist[i][0];
        int b = edgelist[i][1];
        graph[b].push_back(a);
        graph[a].push_back(b);
    }
    bfs(n,0,graph);

    vector<bool> vis(n);
    dfs(0,graph,vis);

    return 0;
}
