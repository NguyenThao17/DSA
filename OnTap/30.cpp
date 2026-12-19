
#include <iostream>
using namespace std;

struct NODE {
    int info;
    NODE* pNext;
};


struct LIST {
    NODE* pHead;
    NODE* pTail;
};

void CreateEmptyList(LIST &L) {
    L.pHead = NULL;
    L.pTail = NULL;
}

NODE* CreateNode(int x) {
    NODE* p = new NODE;
    if (p == NULL)
        exit(1);
    p->info = x;
    p->pNext = NULL;
    return p;
}

void InsertTail(LIST &L, NODE* p)
{
    if(L.pHead==NULL)
    {
        L.pHead=L.pTail=p;
    }
    else{
        L.pTail->pNext=p;
        L.pTail=p;
    }
}


void Print(LIST l)
{
    NODE* p=l.pHead;
    while(p!=NULL)
    {
        cout<<p->info<<" ";
        p=p->pNext;
    }
}




NODE* TimKiem(LIST& l, int x)
{
    if(l.pHead==NULL) return NULL;
    NODE* p=l.pHead;
    NODE* prev=NULL;
    while(p!=NULL)
    {
        if(p->info==x)
        {
            if(p==l.pHead)
            {
                return p;
            }
            else
            {
                return prev;
            }
        }
        else{
            prev=p;
            p=p->pNext;
        }
    }
    return NULL;
}
void DeleteNode(LIST & l, NODE* p)
{
    if(l.pHead==NULL||p==NULL) return;
    if(p==l.pHead)
    {
        if(l.pHead==l.pTail)
        {
            l.pHead=l.pTail=NULL;
        }
        else{
            l.pHead=l.pHead->pNext;
        }
        delete p;
    }
    else
    {
        NODE* q=p->pNext;
        p->pNext=q->pNext;
        if(q==l.pTail)
        {
            l.pTail=p;
        }
        delete q;
    }
    
}
void TimKiemVaXoa(LIST &l, int x)
{
    NODE* p=TimKiem(l,x);
    if(p!=NULL)
    {
        DeleteNode(l,p);
        Print(l);
    }
    else cout<<"-1";
}


int main()
{
    LIST L;
    CreateEmptyList(L);
    int n; cin >> n;
    int x;
    for (int i = 0; i < n; i++){
        cin >> x;
        InsertTail(L, CreateNode(x));
    }
    
    int k; cin >> k;
   
    TimKiemVaXoa(L, k);
    return 0;
}
