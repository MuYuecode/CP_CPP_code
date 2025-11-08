#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
#define N 100005

LL subarr(LL A[], int le, int ri) {
    if (le >= ri) return 0 ;
    if ((le+1) == ri) return max(A[le], (LL)0) ;
    int mid = (le+ri) / 2 ;

    // 比較左右邊分別的連續區間最大總和
    LL largest = max(subarr(A, le, mid), subarr(A, mid, ri)) ;

    LL lmax = 0, rmax = 0 ;

    for (LL sum=0, i=mid-1;i>=le;i--) { // 從中點往左邊找連續區間最大總和
        sum += A[i] ;
        lmax = max(lmax, sum) ;
    }

    for (LL sum=0, i=mid;i<ri;i++) { // 從中點往右邊找連續區間最大總和
        sum += A[i] ;
        rmax = max(rmax, sum) ;
    }

    return max(largest, lmax+rmax) ; // 比較分開左右最大值與合併左右最大值
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    LL n, a[N] ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> a[i] ;

    cout << subarr(a, 0, n) << '\n' ;

    return 0 ;
}
