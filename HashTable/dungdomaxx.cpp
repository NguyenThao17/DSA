#include<iostream>
using namespace std;
#include<vector>
#include <algorithm>

int main(){
    int n, M;
    cin>>n>>M;
    vector<int> a(M,-1);
    vector<int> b(M,0);
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        int h=x%M;
        for(int i=0; i<M; i++)
        {
            int pos=(h+i)%M;
            if (a[pos]==-1)
            {
                a[pos]=x;
                break;
            }
            else
            {
                b[pos]++;
            }

        }
    }
    int max=*max_element(b.begin(),b.end());
    for(int i=0; i<M; i++)
    {
        if(b[i]==max)
        {
            cout<<i<<" ";
        }
    }

}