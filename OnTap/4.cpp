#include<iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int *a=new int [n];
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    int k;
    int find=-1;;
    cin>>k;
    int l=0; 
    int r=n-1;
    while(l<=r)
    {
        int mid=l+(r-l)/2;
        if(a[mid]<k)
        {
            l=mid+1;
        }
        else
        {
            r=mid-1;
            find=a[mid];
        }
    }

    if(find==-1) cout<<"No suitable classroom";
    else cout<<find;
}