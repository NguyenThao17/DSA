#include<iostream>
using namespace std;

bool isBad(int k, int B)
{
    return k>=B;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int B, N;
    cin>>N>>B;
    int l=1;
    int r=N;
    int first;
    while(l<=r)
    {   int mid=l+(r-l)/2;
        if(isBad(mid,B))
        {
            r=mid-1;
            first=mid;
        }
        else
        {
            l=mid+1;
        }
    }
    cout<<first;
}