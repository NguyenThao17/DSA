#include<iostream>
using namespace std;
void selectionsort(int a[],int n, int b[])
{
    for(int i=0; i<n-1; i++)
    {
        int min=i;
        for(int j=i+1;j<n; j++)
        {
            if(a[j]<a[min])
            {
                min=j;
            }
        }
        if(min!=i)
        {
            int temp=a[min];
            a[min]=a[i];
            a[i]=temp;
            int t=b[min];
            b[min]=b[i];
            b[i]=t;
        }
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
    int b[5005];
    for(int i=0; i<n;i++)
    {
        b[i]=i;
    }
    selectionsort(a, n, b);
    for(int i=0; i<n; i++)
    {
        cout<<b[i]<<" ";
    }
    cout<<endl;

}