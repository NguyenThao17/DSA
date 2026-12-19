

#include <iostream>
#include <string>
using namespace std;

struct SanPham {
    int ma;
    string ten;
    int gia;
};
void merge(SanPham a[],int l,int mid, int r)
{
    int i=l;
    int j=mid+1;
    SanPham* b= new SanPham[r-l+1];
    int k=0;
    while(i<=mid&&j<=r)
    {
        if(a[i].gia<a[j].gia||a[i].gia==a[j].gia&&a[i].ma<a[j].ma)
        {
            b[k++]=a[i++];
        }
        else
            b[k++]=a[j++];
    }
    while(i<=mid)
    {
        b[k++]=a[i++];
    }
    while(j<=r)
    {
        b[k++]=a[j++];
    }
    for(int i=0; i<k; i++)
    {
        a[l+i]=b[i];
    }
}
void mergeSort(SanPham a[], int l, int r)
{
    if(l<r)
    {
        int mid=l+(r-l)/2;
        mergeSort(a,l,mid);
        mergeSort(a,mid+1,r);
        merge(a,l,mid,r);
    }
}



int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    SanPham* a = new SanPham[n];
    for (int i = 0; i < n; i++) cin >> a[i].ma >> a[i].ten >> a[i].gia;

    if (n > 0) mergeSort(a, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << a[i].ma << ' ' << a[i].ten << ' ' << a[i].gia << '\n';
    }
    return 0;
}
