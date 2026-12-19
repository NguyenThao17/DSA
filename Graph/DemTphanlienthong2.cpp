#include<iostream>
#include<vector>
using namespace std;

int solve (int m, const vector<vector<int>>& adj)
{
    int count=0;
    vector<int> visited (m,0);
    vector<int> q;
    int head=0;
    for(int i=0; i<m; i++)
    {
        if(!visited[i])
        {
            count++;
            visited[i]=1;
            q.push_back(i);
            while(head<q.size())
            {
                int u=q[head++];
                for(int v: adj[u])
                {
                    if(!visited[v])
                    {
                        visited[v]=1;
                        q.push_back(v);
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
    cout<<solve(m,adj);

}