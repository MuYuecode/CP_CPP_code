#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() { // O(m+n)
    ios::sync_with_stdio(0), cin.tie(0) ;

    int m, n, k ;

    while (cin >> m >> n >> k) {
        int A[m], B[n] ;

        for (int i=0;i<m;i++)
            cin >> A[i] ;
        for (int i=0;i<n;i++)
            cin >> B[i] ;

        sort(A, A+m) ;
        sort(B, B+n) ;

        int j = n-1, ans = 0 ;

        for (int i=0;i<m;i++) {
            // 須從 b 找 k-a[i]，因排序過故 a[i+1]
            // 只可能搭配 b[x] 且必 x < j
            while (j > 0 && B[j] > (k-A[i]))
                j-- ;
            if (A[i] + B[j] == k) ans++ ;
        }

        cout << ans << '\n' ;
    }


    return 0 ;
}
