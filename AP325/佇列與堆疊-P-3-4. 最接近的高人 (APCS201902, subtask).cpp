#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int a[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    stack<int> S ;
    LL ans = 0 ;
    int n ;
    cin >> n ;

    a[0] = 10000010 ; // 無限高的人
    S.push(0) ; // 最前方

    for (int i=1;i<=n;i++) {
        cin >> a[i] ;
        while (a[S.top()] <= a[i]) // 比 a[i] 矮的人對 a[i] 都沒用
            S.pop() ;
        ans += i - S.top() ; // 計算距離
        S.push(i) ; // 已剔除前方比 i 矮的人
    }

    cout << ans << '\n' ;

    return 0 ;
}
