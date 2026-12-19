

#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

// Duyet DFS tu dinh s, in thu tu cac dinh tham duoc tren 1 dong.
// Khi co nhieu dinh ke chua tham, uu tien dinh co so thu tu nho hon.
// adj[i] da duoc sap xep tang dan san trong main.

void solve(int n, const vector<vector<int>>& adj, int s) {
   vector<bool> visited(n+1,false);
   vector<int> st;
   st.push_back(s);

   while(!st.empty())
   {
       int u=st.back();
       st.pop_back();

        if(!visited[u])
        {
            visited[u]=true;
            cout<<u<<" ";

            for(int i= adj[u].size()-1;i>=0;i--)
            {
                int x=adj[u][i];
                if(!visited[x])
                {
                    st.push_back(x);
                }
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    for (int i = 1; i <= n; i++) {
        sort(adj[i].begin(), adj[i].end());
    }

    int s;
    cin >> s;

    solve(n, adj, s);

    return 0;
}
