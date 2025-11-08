#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, l, c[100005], h[100005] ;
    int total = 0, high = 0 ;

    cin >> n >> l ;

    c[0] = 0, c[n+1] = l ;// 兩邊的樹
    h[0] = 1000000000 , h[n+1] = 1000000000 ; // 無限高

    for (int i=1;i<=n;i++)
        cin >> c[i] ;

    for (int i=1;i<=n;i++)
        cin >> h[i] ;

    n += 2 ; // 兩個邊界無限高樹

    while (true) { // O(n^2)
        int i ;
        for (i=1;i<=n;i++) {
            if (h[i] == 0) // 無高度代表已經砍過
                continue ;

            int prev = i-1, next = i+1 ;
            while (h[prev] == 0) prev-- ; // 往前找
            while (h[next] == 0) next++ ; // 往後找
            if ((c[i]-h[i]) >= c[prev] || (c[i]+h[i]) <= c[next])
                break ; // 無法砍樹
        }
        if (i > n) // 沒有移除任何樹
            break ;
        total++ ;
        if (h[i] > high) high = h[i] ;
        h[i] = 0 ;
    }

    cout << total << '\n' << high << '\n' ;

    return 0 ;
}
