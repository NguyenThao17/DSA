#include <iostream>

using namespace std;

struct Hocsinh{
    string Hodem, Ten;
    bool Gioitinh;
    int Ngay, Thang, Nam;
    double Toan, Van, Ly, Hoa, Anh, Sinh;
};

void InputElement(Hocsinh &x) {
    getline(cin>>ws, x.Hodem);
    getline(cin>>ws, x.Ten);
    cin >> x.Gioitinh;
    cin >> x.Ngay >> x.Thang >> x.Nam;
    cin >> x.Toan >> x.Van >> x.Ly >> x.Hoa >> x.Anh >> x.Sinh;
}

void OutputElement(Hocsinh hs) {
    cout << hs.Hodem
            << ' ' << hs.Ten
            << '\t' << hs.Gioitinh
            << '\t' << hs.Ngay
            << '/' << hs.Thang
            << '/' << hs.Nam
            << '\t' << hs.Toan
            << '\t' << hs.Van
            << '\t' << hs.Ly
            << '\t' << hs.Hoa
            << '\t' << hs.Anh
            << '\t' << hs.Sinh << endl;
}

struct TNode {
    Hocsinh data;
    TNode * left, * right;
};

typedef TNode * TREE;

void CreateTree(TREE &r) {
    r = NULL;
}

TNode * CreateTNode(Hocsinh x) {
    TNode * p = new TNode;
    if (p == NULL) exit(1);
    p->data = x;
    p->left = NULL;
    p->right = NULL;
    return p;
}

bool insert (TREE& T, Hocsinh x)
{
    if(T!=NULL)
    {
        if(T->data.Ten==x.Ten&&T->data.Hodem==x.Hodem) return false;
        if(T->data.Ten==x.Ten&&T->data.Hodem<x.Hodem||T->data.Ten<x.Ten)
            return insert(T->right, x);
        if(T->data.Ten==x.Ten&&T->data.Hodem>x.Hodem||T->data.Ten>x.Ten)
            return insert(T->left,x);
    }
    T=CreateTNode(x);
    return true;
}
void inorder(TREE T)
{
    if(T!=NULL)
    {
        inorder(T->left);
        OutputElement(T->data);
        inorder(T->right);
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    TREE T;
    CreateTree(T);
    int n;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        Hocsinh hs;
        InputElement(hs);
        insert(T,hs);
    }
    inorder(T);
}

