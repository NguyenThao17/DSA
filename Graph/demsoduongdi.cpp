

#include <iostream>
#include <vector>
using namespace std;

// adj la danh sach ke. Dem so duong di don (khong lap dinh) tu a den b.
int countPaths(vector<vector<int>> adj,int n,int a,int b)
{
    int count=0;
    vector<int> visited (n,0); 
    vector<int> st;
    vector<int> nextIDX;
    st.push_back(a);
    visited[a]=1;
    nextIDX.push_back(0);
    while(!st.empty())
    {
        int u=st.back();
        int i=nextIDX.back();
        if(i==int(adj[u].size()))
        {
            visited[u]=0;
            st.pop_back();
            nextIDX.pop_back();
        }
        else if(i<int(adj[u].size()))
        {
            nextIDX.back()++;
            int v=adj[u][i];
            if(v==b) count++;
            else
            {
                if(!visited[v])
                {
                    visited[v]=1;
                    st.push_back(v);
                    nextIDX.push_back(0);
                }
            }
        }
    }
    return count;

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

    cout << countPaths(adj, n, a, b) << "\n";

    return 0;
}
