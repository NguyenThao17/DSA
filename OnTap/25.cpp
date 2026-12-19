#include<iostream>
using namespace std;
#include <algorithm>
#include<vector>
int pickleball(int a[], int n, int d)
{
    float m;
    int count=0;
    vector<int> b;
    for(int i=0; i<d; i++)
    {
        b[i]=a[i];
    }
    
    for(int i=d; i<n; i++)
    {
        if(i>d)
        {
            b.push_back(a[i-1]);
            b.erase(b.begin());
        }
        sort(b.begin(),b.end());
        if(d%2==0)
        {
            m=float(b[d/2]+b[d/2-1])/2;
        }
        else m=b[d/2];
        if(a[i]>=2*m) count++;
    }
    return count;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,d;
    cin>>n>>d;
    int* a=new int[n];
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    cout<<pickleball(a,n,d);
}