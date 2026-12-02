#include<iostream>
#include<vector>
using namespace std;


int main(){
    
    int n,M;
    cin>>M;
    cin>>n;
    vector<int> a(M,-1);
    int count=0;
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        int h=x%M;
        for(int i=0; i<M; i++)
        {
            int pos=(h+i)%M;
            if(a[pos]==-1)
            {
                a[pos]=x;
                break;
            }
            else
            {
                count++;
            }
        }
       
    }
    cout<<count;
}