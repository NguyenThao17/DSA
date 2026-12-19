#include<iostream>
using namespace std;
void insertionsort(int a[],int n)
{
    for(int i=1;i<n; i++)
    {
        int pos=i-1;
        int key=a[i];
        while(pos>=0&&a[pos]>key)
        {
            a[pos+1]=a[pos];
            pos--;
        }
        a[pos+1]=key;
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    int a[5005];
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    insertionsort(a, n);
    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";
    }
}