#include<iostream>
using namespace std;
void swap(int& a, int& b)
{
    int temp=a;
    a=b;
    b=temp;
}
int quicksort(int a[],int l,int r)
{
    int j=l-1;
    int pivot=a[r];
    for(int i=l; i<r;i++)
    {
        if(a[i]<=pivot)
        {
            j++;
            if(i!=j)
            {
                swap(a[i],a[j]);
            }
        }
    }
    swap(a[r],a[j+1]);
    return j+1;
}
int main()
{
    int n;
    cin>>n;
    int a[500005];
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    int idx=quicksort(a,0,n-1);
    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    cout<<idx;
}