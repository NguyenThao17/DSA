
#include <bits/stdc++.h>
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

void InsertTail(LIST &L, NODE* p) {
    if (L.pHead == NULL) {
        L.pTail = p;
        L.pHead = L.pTail;
    }
    else {
        L.pTail->pNext = p;
        L.pTail = p;
    }
} 


void TimKiemVaXoa(LIST &l, int x)
{
    if(l.pHead==NULL) return;
    NODE* p=l.pHead;
    NODE* prev=NULL;
    bool find=false;
    while(p!=NULL)
    {
        NODE* temp=p;
        if(p->info==x)
        {
            find=true;
            if(prev==NULL)
            {
                l.pHead=l.pHead->pNext;
                p=l.pHead;
            }
            else{
                prev->pNext=p->pNext;
                p=prev->pNext;
            }
            if(temp==l.pTail)
            {
                l.pTail=prev;
            }
            delete temp;
        }
        else
        {
            prev=p;
            p=p->pNext;
        }
    }
    if(find) PrintList(l);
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
