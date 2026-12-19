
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

void PrintList(LIST L)
{
    NODE *p = L.pHead;
    while (p != NULL)
    {
        cout << p->info << " ";
        p = p->pNext;
    }
}

void InsertTail(LIST& L, NODE* p)
{
    if(L.pHead==NULL)
    {
        L.pHead=L.pTail=p;
        return ;
    }
    L.pTail->pNext=p;
    L.pTail=p;
}



NODE* TimKiem(LIST l, int x)
{
    if(l.pHead==NULL) return NULL;
    NODE* q=l.pHead;
    while(q!=NULL)
    {
        if(q->info==x)
        {
            return q;
        }
        q=q->pNext;
    }
    return NULL;
}
void InsertNode(LIST &l, NODE* p)
{
    NODE* q=CreateNode(1999);
    if(p==NULL||p==l.pTail)
    {
        l.pTail->pNext=q;
        return;
    }
    q->pNext=p->pNext;
    p->pNext=q;
}
void TimKiemVaThem(LIST &l, int x)
{
    NODE* p=TimKiem(l,x);
    InsertNode(l,p);
    PrintList(l);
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
    TimKiemVaThem(L, k);
    return 0;
}


