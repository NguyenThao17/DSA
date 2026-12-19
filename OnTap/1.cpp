#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N,Q;
    cin>>N>>Q;
    int a[100005];
    for(int i=0; i<N; i++)
    {
        int x;
        cin>>x;
        a[i]=x;
    }
    sort(a,a+N);

    for(int i=0; i<Q; i++)
    {
        int x;
        cin>>x;
        if(binary_search(a,a+N,x)) cout<<"YES\n";
        else cout<<"NO\n";
    }
}
