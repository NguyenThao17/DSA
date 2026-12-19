#include<iostream>
using namespace std;
#include<vector>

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
    int min=n+1;
    for(int i=0; i<M; i++)
    {
       if(b[i]>0&&b[i]<min)
            min=b[i];
    }
    for(int k=0;k<M; k++)
    {
        if(b[k]==min)
        {
            cout<<k<<" ";
        }
    }
}