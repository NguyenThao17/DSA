
#include <iostream>
#include <string>
using namespace std;

const int MAXM = 1005;

struct Node {
    int val;
    Node* next;
};

int m;
Node* head[MAXM];
Node* tail[MAXM];

Node* createNode(int v) {
    Node* p = new Node();
    p->val = v;
    p->next = nullptr;
    return p;
}

// Implement the four hash table operations below (chaining, h(x) = x % m).
// void insertVal(int x);   // append x at the tail of bucket h(x)
// bool searchVal(int x);   // return true if x is in the table
// void deleteVal(int x);   // delete the first node whose value is x in its bucket
// void printTable();       // print m lines: "i: v1 v2 ...", empty bucket -> "i:"
void insertVal(int x)
{
    int pos=(x % m + m) % m;
    Node* q=createNode(x);
    if(head[pos]==NULL)
    {
        head[pos]=tail[pos]=q;
    }
    else
    {
        tail[pos]->next=q;
        tail[pos]=q;
    }
}
bool searchVal(int x)
{
    int pos=(x % m + m) % m;
    Node* p=head[pos];
    while(p!=NULL)
    {
        if(p->val==x) return true;
        p=p->next;
    }
    return false;
}
void deleteVal(int x)
{
    int pos=(x % m + m) % m;
    Node* p=head[pos];
    Node* prev=NULL;
    while(p!=NULL)
    {
        if(p->val==x) 
        {
            if(prev==NULL)
            {
                head[pos]=p->next;
            }
            else
            {
                prev->next=p->next;
            }
            if(tail[pos]==p)
            {
                tail[pos]=prev;
            }
            delete p;
            return;
        }
        prev=p;
        p=p->next;
    }
}
 void printTable()
 {
    for(int i=0; i<m; i++)
    {   
        cout<<i<<":";
        Node* p=head[i];
        while(p!=NULL)
        {
            cout<<" "<<p->val;
            p=p->next;
        }
        cout<<"\n";
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> m >> q;

    string op;
    for (int t = 0; t < q; t++) {
        cin >> op;
        if (op == "INSERT") {
            int x;
            cin >> x;
            insertVal(x);
        } else if (op == "SEARCH") {
            int x;
            cin >> x;
            cout << (searchVal(x) ? "YES" : "NO") << "\n";
        } else if (op == "DELETE") {
            int x;
            cin >> x;
            deleteVal(x);
        } else {
            printTable();
        }
    }

    return 0;
}
