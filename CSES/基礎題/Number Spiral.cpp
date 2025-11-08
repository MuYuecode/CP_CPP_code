#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t, y, x ;
    cin >> t ;

    LL ans = 0 ;

    for (int i=0;i<t;i++) {
        cin >> y >> x ;

        if (y > x) {
            ans = 1 + (LL)(y-1)*y ; // A[y][y]
            if (y % 2)        // 计︽
                ans -= (y-x) ;
            else              // 案计︽
                ans += (y-x) ;
        }
        else {
            ans = 1 + (LL)(x-1)*x ; // A[x][x]
            if (x % 2)        // 计︽
                ans += (x-y) ;
            else              // 案计︽
                ans -= (x-y) ;
        }
        cout << ans << '\n' ;
    }

    return 0 ;
}

