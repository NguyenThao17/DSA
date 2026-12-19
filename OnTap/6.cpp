#include<iostream>
using namespace std;
#include<string>

int main()
{
    string T;
    cin>>T;
    int Q;
    cin>>Q;
    string *D=new string [Q];
    for(int i=0; i<Q; i++)
    {
        cin>>D[i];
    }
    int cnt=0;
    for(int i=0; i<Q; i++)
    {
        int count=0;
        int j=0;
        int n=0;
        int* a;
        while(j<=T.length()-D[i].length())
        {
            if(T[j]==D[i][0])
            {
                int k=1;
                bool find=true;
                while(k<D[i].length())
                {
                    if(T[j+k]==D[i][k])
                    {
                        k++;
                    }
                    else
                    {
                        find=false;
                        break;
                    } 
                }
                if(find) 
                {   count++;
                    a[n++]=j;
                }
            }
            else{
                j++;
            }
        }
        if(count!=0)
        {
            cnt++;
            cout<<count<<endl;
            for(int i=0; i<n; i++)
            {
                cout<<a[i]<<endl;
            }
        }
        else cout<<"-1"<<endl;

    }
    float kq=(float(cnt)/Q)*100;
    cout<<kq<<endl;
    if(kq>80)
    {
        cout<<"plagiarism: YES";
    }
    else
    cout<<"plagiarism: NO";
}