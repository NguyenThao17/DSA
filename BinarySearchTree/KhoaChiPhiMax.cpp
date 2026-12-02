#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
struct TNode {
    int key;
    TNode *left, *right;
};

typedef TNode * TREE;

void CreateTree(TREE &t) {
    t = NULL;
}

TNode * CreateTNode(int x) {
    TNode * p = new TNode;
    if (p == NULL) return NULL;
    p->left = p->right = NULL;
    p->key = x;
    return p;
}

void InsertNode(TREE &t, int x) {
    TNode *p = CreateTNode(x);

    if (t == NULL) {
        t = p;
        return;
    }
    TREE q = t;
    while (q != NULL) {
        if (x == q->key) return;
        if (x > q->key) {
            if (q->right == NULL) {
                q->right = p;
                return;
            }
            q = q->right;
        }
        else {
            if (q->left == NULL) {
                q->left = p;
                return;
            }
            q = q->left;
        }
    }
}

void LoadTree(TREE &t) {
    int n, k;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> k;
        InsertNode(t, k);
    }
}

int height(TREE t)
{
    if(t!=NULL)
    {
        return 1+max(height(t->right),height(t->left));
    }
    return -1;
}

void getkey(TREE t, int current, int height, vector<int> &a)
{
    if(t!=NULL)
    {
        getkey(t->left,current+1,height,a);
        if(current==height)
        {
            a.push_back(t->key);
        }
        getkey(t->right,current+1,height,a);
    }
}
void MaxFindingCost(TREE t)
{
    vector<int> a;
    getkey(t, 0, height(t), a);
    for(int i=0; i<size(a); i++)
    {
        cout<<a[i]<<" ";
    }
}


int main()
{
    vector<int> keys;
    TREE t;
    CreateTree(t);
    LoadTree(t);
    MaxFindingCost(t);
    return 0;
}

	
