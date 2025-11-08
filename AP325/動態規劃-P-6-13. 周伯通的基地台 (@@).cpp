#include<bits/stdc++.h>
using namespace std ;

// 站點覆蓋範圍是 k 所以兩相鄰站距離不可能超過 2k+1 不可能小於 1
// 所以相對目前站點，前一個站點必然在 [i-2k-1, i-1]

int c[200005], p[200005] ; // p[i] 為最後一站設在 i 點的最小成本

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, k ;
    cin >> n >> k ;

    for (int i=1;i<=n;i++)
        cin >> c[i] ;

    int minq[200005], head = 0, tail = 0 ;
    // minq 是遞增，所以站點都會先找成本比較小的

    p[1] = c[1] ; // 第一站為終點最小成本必須選第一站
    minq[tail++] = 1 ; //

    for (int i=2;i<=n;i++) {
        if (i <= (k+1)) // 前方不需要兩站覆蓋 [1, k+1]
            p[i] = c[i] ;
        else {
            if (minq[head] < (i-2*k-1)) // 相鄰兩站之間距離過大
                head++ ;
            p[i] = p[minq[head]] + c[i] ; //
        }
        while (head < tail && p[minq[tail-1]] >= p[i])
            tail-- ; // 比 p[i] 大的全部都刪掉
        minq[tail++] = i ;
//        for (int j=head;j<tail;j++)
//            cout << minq[j] << ' ' ;
//        cout << '\n' ;
    }

    int ans = p[n-k] ;
    for (int i=n-k+1;i<=n;i++)
        ans = min(ans, p[i]) ;

    cout << ans << '\n' ;

    return 0 ;
}
