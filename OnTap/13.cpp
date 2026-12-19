#include<iostream>
using namespace std;


void insertionSort(int a[],  int n, int& count)
{
    count=0;
    for(int i=1; i<n; i++)
    {
        int key=a[i];
        int pos=i-1;
        while(pos>=0&&a[pos]>key)
        {
            a[pos+1]=a[pos];
            count++;
            pos--;
        }
        a[pos+1]=key;
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    int a[5005];
    cin>>N;
    for(int i=0; i<N; i++)
    {
        cin>>a[i];
    }
    int count;
    insertionSort(a, N, count);
    for(int i=0; i<N; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    cout<<count;
}