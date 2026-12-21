#include<iostream>
using namespace std;
#include<vector>
#include<queue>
int solve(int m, const vector<vector<int>> adj)
{
    vector<int>visited(m, 0);
    queue <int > q;
    for(int i=0; i<m; i++)
    {
        q.push(i);
        visited[i]=1
    }
}
int main()
{
    int m, n;
    cin>>m>>n;
    vector<vector<int>> adj(m);
    for(int i=0; i<n; i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        

    }
}