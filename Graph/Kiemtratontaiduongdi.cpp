#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// adj la danh sach ke: adj[u] chua cac dinh ke voi u.
// Tra ve true neu ton tai duong di tu a den b, nguoc lai tra ve false.
bool hasPath(vector<vector<int>> adj,int n, int a,int b)
{
    if(a==b) return true;
    vector<int> visited(n,0);
    queue<int> q;
    q.push(a);
    visited[a]=1;
    while(!q.empty())
    {
        int u=q.front();
        q.pop();

        for(int v: adj[u])
        {
            if(!visited[v])
            {
                if(v==b) return true;
                q.push(v);
                visited[v]=1;
            }
        }
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int> > adj(n);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int a, b;
    cin >> a >> b;

    cout << (hasPath(adj, n, a, b) ? "YES" : "NO") << "\n";

    return 0;
}
