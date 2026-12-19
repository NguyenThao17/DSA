#include<iostream>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N,D,W=0;
    int a[500000];
    cin>>N>>D;
    for(int i=0; i<N; i++)
    {
        cin>>a[i];
    }
    int i=0;
    while(i<N)
    {
        W=W+a[i];
        int d=1;
        int w=0;
        int j=i+1;
        while(j<N)
        {
            d++;
            if(w+a[j]<=W)
            {
                w=w+a[j];
            }
            else
            {
                d++;
                w=a[j];
            }
            j++;
        }
        if(d==D) break;
        else
            i++; 
    } 
    cout<<W;
}