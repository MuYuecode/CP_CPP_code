#include <bits/stdc++.h>
using namespace std;
typedef long long LL ;

LL pre[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    LL n, now ;
    cin >> n ;

    cin >> pre[0] ;
    LL min_n = pre[0], ans = pre[0] ;
    for (int i=1;i<n;i++) { // 區間和計算
        cin >> now ;
        pre[i] = pre[i-1] + now ;

        ans = max(ans, max(pre[i], pre[i]-min_n)) ;
        min_n = min(min_n, pre[i]) ;
    }

    cout << ans ;

    return 0 ;
}
