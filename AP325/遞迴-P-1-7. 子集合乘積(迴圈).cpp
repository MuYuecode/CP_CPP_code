#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL A[27] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, ans = 0, P = 10009 ;
    cin >> n ;
    for (int i=0;i<n;i++)
        cin >> A[i] ;

    for (int i=1;i<(1<<n);i++) {
        LL prod = 1 ;
        for (int j=0;j<n;j++)
            if (i & (1<<j)) // 用二進制表示 n 種可能
                prod = (prod*A[j]) % P ;

        if (prod == 1) ans++ ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
