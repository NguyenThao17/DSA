#include<iostream>
using namespace std;

int selectionsort1( int a[], int n)
{
    int count=0;
    for(int i=0; i<n-1; i++)
    {
        int min=i;
        for(int j=i+1; j<n; j++)
        {
            if(a[min]>a[j])
            {
                min=j;
            }
        }
        if(i!=min)
        {
            int temp=a[i];
            a[i]=a[min];
            a[min]=temp;
            count++;

        }
    }
    return count;
}
int selectionsort2( int a[], int n)
{
    int count=0;
    for(int i=0; i<n-1; i++)
    {
        int max=i;
        for(int j=i+1; j<n; j++)
        {
            if(a[max]<a[j])
            {
                max=j;
            }
        }
        if(i!=max)
        {
            int temp=a[i];
            a[i]=a[max];
            a[max]=temp;
            count++;

        }
    }
    return count;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int* a=new int[n];
    int* b=new int [n];
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
        b[i]=a[i];
    }
    int k=selectionsort1(a,n);
    int q=selectionsort2(b,n);
    
    if(k<q) cout<<k;
    else cout<<q;

}