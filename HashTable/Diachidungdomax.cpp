#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

int main(){
    int n, M;
    cin>>n>>M;
    vector<int> a(M,-1);
    vector<int> b(M,0);
    for(int j=0; j<n; j++)
    {
        int x;
        cin>>x;
        int h=x%M;
        if(a[h]==-1) 
        {   
            a[h]=x;
        }
        else
            b[h]++;
    }
    int max=*max_element(b.begin(),b.end());
    for(int i=0;i<M; i++)
    {
        if(b[i]==max)
        {
            cout<<i<<endl;
        }
    }
}