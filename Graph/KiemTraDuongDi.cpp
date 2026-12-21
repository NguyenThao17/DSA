#include<iostream>
using namespace std;
#include<vector>
#include<queue>
void solve(int m, const vector<vector<int>>& adj)
{
    vector<int> visited(m);
    queue<int> q;
    vector<int> kq;
    q.push(0);
    visited[0]=1;
    while(!q.empty())
    {
        int u=q.front();
        q.pop();
        for(int v: adj[u])
        {
            if(!visited[v])
            {
                visited[v]=1;
                q.push(v);
                kq.push_back(v);
            }
        }
    }
    for(int i=1; i<m; i++)
    {
        if(visited[i])
        {
            cout<<"CO"<<endl;
        }
        else
        cout<<"KHONG"<<endl;
    }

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
        int u, v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    solve(m, adj);
}