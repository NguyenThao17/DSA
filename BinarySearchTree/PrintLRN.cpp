#include<iostream>
using namespace std;

struct NODE
{
    int key;
    NODE* left;
    NODE* right;
};

typedef NODE* TREE;

NODE* CreatNode(int x)
{
    NODE* p=new NODE;
    if(p==NULL) exit(1);
    p->key=x;
    p->right=p->left=NULL;
    return p;
}

void CreatTree(TREE &T)
{
    T=NULL;
}

bool insert(TREE & T, int x)
{
    if(T!=NULL)
    {
        if(T->key==x) return false;
        else if(T->key<x) return insert(T->right, x);
        else return insert(T->left, x);
    }
    T=CreatNode(x);
    return true;
}
void PrintLRN(TREE T)
{
    if(T!=NULL)
    {
        PrintLRN(T->left);
        PrintLRN(T->right);
        cout<<T->key<<" ";
    }
}
int main()
{
    ios::sync_with_stdio;
    cin.tie(0);
    TREE T;
    CreatTree(T);
    int n;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        int x;
        cin>>x;
        insert(T, x);
    }
    PrintLRN(T);
}