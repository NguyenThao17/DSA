

#include <iostream>
using namespace std;

int a[100005];
bool binarySearch(int a[],int n,int x)
{   
    int l=0;
    int r=n-1;
    while(l<=r)
    {
        int mid=l+(r-l)/2;
        if(a[mid]==x)
        {
            return true;
        }
        else if(a[mid]>x)
        {
            r=mid-1;
        }
        else
            l=mid+1;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int q;
    cin >> q;
    for (int i = 0; i < q; i++) {
        int x;
        cin >> x;
        cout << (binarySearch(a, n, x) ? "YES" : "NO") << "\n";
    }

    return 0;
}
