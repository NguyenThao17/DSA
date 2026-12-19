#include<iostream>
using namespace std;

void quicksort(int a[], int l, int r)
{
    
    int i=l;
    int j=r;
    int mid=l+(r-l)/2;
    int pivot=a[mid];
    while(i<=j)
    {
        
        while(a[i]<pivot)
        {
            i++;
        }
        while(a[j]>pivot)
        {
            j--;
        }
        if(i<=j)
        {
            int temp=a[i];
            a[i]=a[j];
            a[j]=temp;
            i++;
            j--;
        }
    }
    if(i<r) quicksort(a,i,r);
    if(j>l) quicksort(a,l,j);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int* a=new int[n];
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    quicksort(a,0,n-1);
    int* b=new int[n-1];
    int min=a[1]-a[0];
    for(int i=0; i<n-1; i++)
    {
        b[i]=a[i+1]-a[i];
        if(b[i]<min)
        {
            min=b[i];
        }
    }
    for(int i=0; i<n-1; i++)
    {
        if(b[i]==min)
        {
            cout<<a[i]<<" "<<a[i+1]<<" ";
        }
    }
}