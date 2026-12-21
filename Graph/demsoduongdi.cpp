

#include <iostream>
#include <vector>
using namespace std;

// adj la danh sach ke. Dem so duong di don (khong lap dinh) tu a den b.
int countPaths(vector<vector<int>> adj,int n,int a,int b)
{
    int count=0;
    vector<int> visited(n,0);
    vector<int> st;
    vector<int> next;
    st.push_back(a);
    while(!st.empty())
    {
        int u=st.back();
        st.pop_back();
        if(!visited[u])
        {
            visited[u]=1;
            for(int v: adj[u])
            {
                
                if(!visited[v])
                {
                    if(v==b)
                    {
                        count++;
                    }
                    else  
                        st.push_back(v);
                }
            }
            
        }

    }
    return count++;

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
