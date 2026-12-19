#include<iostream>
using namespace std;
void merge(int a[], int l, int mid, int r, int c[])
{
    int i=l; 
    int j=mid+1;
    int* b =new int [r-l+1];
    int k=0;
    int n=l;
    while(i<=mid&& j<=r)
    {
        if(a[i]<=a[j])
        {
            c[n++]=i;
            b[k++]=a[i++];
            
        }
        else 
        {
            c[n++]=j;
            b[k++]=a[j++];
        } 
    }
    while(i<=mid)
    {
        c[n++]=i;
        b[k++]=a[i++];
    }
    while(j<=r)
    {
        c[n++]=j;
        b[k++]=a[j++];
    }
    for(int i=0; i<k; i++)
    {
        a[l+i]=b[i];
    }
}
void mergesort(int a[], int l, int r, int b[])
{
    if(l<r)
    {
        int mid=l+(r-l)/2;
        mergesort(a, l, mid, b);
        mergesort(a, mid+1, r, b);
        merge(a, l, mid, r, b );
    }
}




int a[500005];
int b[500005];
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    for(int i=0; i<n; i++)
    {
        b[i]=i;
    }
    mergesort(a,0,n-1,b);
    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n; i++)
    {
        cout<<b[i]<<" ";
    }

}