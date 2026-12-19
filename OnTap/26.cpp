#include<iostream>
using namespace std;
int pi(int a[], int n, int b[], int m)
{
    
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    int* a=new int[n];
    int* b=new int[m];
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    for(int i=0; i<m; i++)
    {
        cin>>b[i];
    }
}