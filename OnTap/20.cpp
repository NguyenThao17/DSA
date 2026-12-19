#include<iostream>
using namespace std;
void merge(int a[],int l,int mid,int r)
{
    int i=l;
    int j=mid+1;
    int *b=new int[r-l+1];
    int k=0;
    while(i<=mid&&j<=r)
    {
        if(a[i]<a[j])
        {
            b[k++]=a[i++];
        }
        else b[k++]=a[j++];
    }
    while(i<=mid)
    {
        b[k++]=a[i++];
    }
    while(j<=r)
    {
        b[k++]=a[j++];
    }
    for(int i=0; i<k; i++)
    {
        a[l+i]=b[i];
    }
}
void mergesort(int a[],int l,int r)
{
    if(l<r)
    {
        int mid=l+(r-l)/2;
        mergesort(a,l,mid);
        mergesort(a,mid+1,r);
        merge(a,l,mid,r);
    }
}
int a[1000005];
int main()
{
    int n;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    mergesort(a,0,n-1);
    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";
    }
}