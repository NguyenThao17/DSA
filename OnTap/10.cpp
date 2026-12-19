

#include <iostream>
using namespace std;

void swap(int &a, int &b)
{
    int temp=a;
    a=b;
    b=temp;
}
void heapify(int a[], int n, int i)
{
    int largest=i;
    int l=i*2+1;
    int r=i*2+2;
    if(l<n&&a[largest]<a[l])
    {
        largest=l;
    }
    if(r<n&&a[largest]<a[r])
    {
        largest=r;
    }
    if(largest!=i)
    {
        swap(a[i],a[largest]);
        heapify(a,n,largest);
    }
    
}

void heapSort(int a[], int n)
{
    for(int i=n/2-1;i>=0; i--)
    {
        heapify(a,n,i);
    }
    for(int i=n-1; i>0; i--)
    {
        swap(a[0],a[i]);
        heapify(a,i,0);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    int* a = new int[n];
    for (int i = 0; i < n; i++) cin >> a[i];

    heapSort(a, n);

    for (int i = 0; i < n; i++) {
        if (i) cout << ' ';
        cout << a[i];
    }
    cout << '\n';
    return 0;
}
