#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int k, idx, tmp, ans = 0, now ; // ans 最大傳送點數量

    cin >> k ;
    vector<int> v(k+1) ;

    for (int i=1;i<=k;i++)
        cin >> v[i] ;

    for (int i=1;i<=k;i++) {
        idx = i ;
        now = 0 ; // idx 目前位置，now 目前傳送點數量

        if (v[idx] > 0) {
            while (v[idx] > 0) { // 傳送
                tmp = v[idx] ; // 需要 tmp 不然 idx 會影響到下一行
                v[idx] = 0 ;
                idx = tmp ;
                now++ ;
            }
        }

        ans = max(ans, now) ; // 比較目前跟之前最大
    }

    cout << ans ;

    return 0 ;
}
