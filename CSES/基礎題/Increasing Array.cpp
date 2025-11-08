#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    LL ans = 0, a, b, n ;
    cin >> n >> a ;

    for (int i=1;i<n;i++) {
        cin >> b ;
        if (b < a) { // 需要調整
            ans += a-b ; // 更新操作次數
            b = a ; // 調整
        }
        a = b ; // 調整
    }

    cout << ans << '\n' ;

    return 0 ;
}

