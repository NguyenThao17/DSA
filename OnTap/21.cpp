#include<iostream>
using namespace std;
int merge(int a[],int l,int mid,int r)
{
    int count=0;
    for(int i=l; i<=mid; i++)
    {
        for(int j=mid+1;j<=r;j++)
        {
            if(a[i]>a[j])
                count++;
        }
    }
    return count;
}
int mergesort(int a[],int l,int r)
{
    if(l<r)
    {
        int mid=l+(r-l)/2;
        return mergesort(a,l,mid)+mergesort(a,mid+1,r)+merge(a,l,mid,r);
    }
    return 0;
}
int a[1000005];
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
    cout<<mergesort(a,0,n-1);

}