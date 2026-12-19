#include<iostream>
using namespace std;
#include<vector>
#include<queue>

int solve(int m, vector<vector<int>> adj)
{
    vector<int> visited(m, 0);
    queue<int> q;
    int count=0;
    for(int i=0;i<m; i++)
    {
        if(!visited[i])
        {
            q.push(i);
            visited[i]=1;
            while(!q.empty())
            {
                int u=q.front();
                q.pop();
                if(!adj[u].size()) count++;
                else
                {
                    for(int v: adj[u])
                    {
                        if(!visited[v])
                        {
                            q.push(v);
                            visited[v]=1;
                        }
                    }
                }
            }
        }
    }
    return count;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int m,n;
    cin>>m>>n;
    vector<vector<int>> adj(m);
    for(int i=0; i<n; i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    cout<<solve(m, adj);
}