#include<iostream>
using namespace std;
#include<vector>

int main(){
    int n, M;
    cin>>n>>M;
    vector<int> a(M,-1);
    vector<bool> b(100005,false);
    int count=0;
    for(int j=0; j<n; j++)
    {
        int x;
        cin>>x;
        if (b[x]) continue;
        b[x]=true;
        int h=x%M;
        if(a[h]==-1) 
        {   a[h]=x;
        }
        else
        {
            count++;
        }
        
    }
    if(count*100>n*33) cout<<"BAD";
    else cout<<"GOOD";
}