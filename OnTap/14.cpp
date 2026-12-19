#include<iostream>
using namespace std;
#include<vector>

void insertion(int a[], int n, int b[])
{
    for(int i=1; i<n; i++)
    {
        int key=a[i];
        int pos=i-1;
        while(pos>=0&&a[pos]>key)
        {
            a[pos+1]=a[pos];
            b[pos+1]=b[pos];
            pos--;
        }
        a[pos+1]=key;
        b[pos+1]=i;
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N; 
    int a[5005];
    int b[5005];
    cin>>N;
    for(int i=0; i<N; i++)
    {
        cin>>a[i];
    }
    insertion(a, N, b);
    for(int i=0; i<N; i++)
    {
        cout<<b[i]<<" ";
    }


}