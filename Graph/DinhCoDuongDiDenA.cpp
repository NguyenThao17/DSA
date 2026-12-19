#include<iostream>
using namespace std;
#include<vector>
#include<queue>
#include<algorithm>

void solve(int m, vector<vector<int>> adj, int s)
{
    vector<int> visited (m, 0);
    queue <int> q;
    vector<int> kq;

    q.push(s);
    visited[s]=1;
    while(!q.empty())
    {
        int u=q.front();
        q.pop();

        for(int v: adj[u])
        {
            if(!visited[v])
            {
                q.push(v);
                visited[v]=1;
                kq.push_back(v);
            }
        }
    }
    if(!kq.empty())
    {
        sort(kq.begin(),kq.end());
        for(int i: kq)
        {
            cout<<i<<" ";
        }
    }
    else
    cout<<"KHONG";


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
    solve(m, adj, 0);
}