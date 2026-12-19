#include<iostream>
using namespace std;
struct Node{
    int key;
    Node* pNext;
};

struct List{
    Node* pHead,*pTail;
};

Node* CreateNode(int x)
{
    Node* p=new Node;
    if(p==NULL) exit(1);
    p->key=x;
    p->pNext=NULL;
    return p;
}

void CreateList(List& l)
{
    l.pHead=NULL;
    l.pTail=NULL;
}
struct HashTable{
    int M;
    int n;
    List* table;
};
int Hash(HashTable ht, int x)
{
    return x%ht.M;
}
void CreateHashTable(HashTable& ht, int M)
{
    ht.M=M;
    ht.n=0;
    ht.table=new List[M];
    for(int i=0; i<M; i++)
    {
        CreateList(ht.table[i]);
    }
}
void addTail(List& l, int x)
{
    Node* p=CreateNode(x);
    if(l.pHead==NULL) 
    {   
        l.pHead=l.pTail=p;
        return;
    }
    l.pTail->pNext=p;
    l.pTail=p;

}
int InsertHashTable(HashTable& ht, int x, float LOAD)
{
    if(ht.M==0||float(ht.n+1)/ht.M>LOAD) return 0;
    int pos=Hash(ht,x);
    Node* p=ht.table[pos].pHead;
    while(p!=NULL)
    {
        if(p->key==x) return 0;
        p=p->pNext;
    }
    addTail(ht.table[pos],x);
    ht.n++;
    return 1;
}
int SearchHashTable(HashTable ht, int x)
{
    if(ht.M==0) return 0;
    int pos=Hash(ht,x);
    Node* p= ht.table[pos].pHead;
    int count=1;
    while(p!=NULL)
    {
        if(p->key==x) return count;
        p=p->pNext;
        count++;
    }
    return 0;
}
int main()
{
    int M,n,N;
    float LOAD;
    HashTable ht;
    cin>>M>>LOAD>>n;
    CreateHashTable(ht,M);
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        InsertHashTable(ht,x,LOAD);
    }
    cin>>N;
    for(int i=0; i<N; i++)
    { 
        int x;
        cin>>x;
        if(SearchHashTable(ht,x))
            cout<<SearchHashTable(ht,x)<<endl;
        else cout<<"KHONG"<<endl;
    }
}