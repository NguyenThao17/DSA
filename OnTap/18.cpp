#include<iostream>
using namespace std;

void swap(int& a, int& b)
{
    int temp=a;
    a=b;
    b=temp;
}
int partition(int a[],int l,int r)
{
    int j=l-1;
    int pivot=a[r];
    for(int i=l; i<r;i++)
    {
        if(a[i]<pivot)
        {
            j++;
            if(i!=j)
            {
                swap(a[i], a[j]);
            }
        }
    }
    swap(a[r],a[j+1]);
    return j+1;
}
void quicksort(int a[], int l, int r)
{
    if(l<r)
    {
        int mid=partition(a,l,r);
        quicksort(a,l,mid-1);
        quicksort(a,mid+1,r);
    }
}
int main()
{
    int n;
    int a[10005];
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    quicksort(a,0,n-1);
    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";
    }
}