#include<iostream>
#include<string>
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
    for(int i=0; i<Q; i++)
    {
        string s;
        cin>>s;
        int x,y;
        cin>>x>>y;
        int first=-1;
        int last=-1;
        int Find=0;
        for(int i=0; i<N; i++)
        {
            if(a[i]==y){
                Find=1;
                if(first==-1)
                {
                    first=i+1;
                }
                last=i+1;
            }
        }
        if(x==1&&Find) cout<<first<<endl;
        else if(x==2&&Find) cout<<last<<endl;
        else cout<<"-1\n";

    }
}
