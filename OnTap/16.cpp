#include<iostream>
using namespace std;
void selectionsort(int a[],int n, int& count)
{   count=0;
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
            count++;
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
    int count;
    selectionsort(a, n, count);
    for(int i=0; i<n; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    cout<<count;

}