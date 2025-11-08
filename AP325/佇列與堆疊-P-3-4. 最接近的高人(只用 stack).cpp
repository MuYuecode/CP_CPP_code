#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
#define FF first
#define SS second

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    stack<pair<int, int>> S ;
    LL ans = 0 ;
    int n, bi ;
    cin >> n ;

    S.push({10000010, 0}) ; // 無限高、最前方

    for (int i=1;i<=n;i++) {
        cin >> bi ;
        while (S.top().FF <= bi) // 比 a[i] 矮的人對 a[i] 都沒用
            S.pop() ;
        ans += i - S.top().SS ; // 計算距離
        S.push({bi, i}) ; // 已剔除前方比 i 矮的人
    }

    cout << ans << '\n' ;

    return 0 ;
}
