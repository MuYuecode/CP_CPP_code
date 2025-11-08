#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int seq[200010], cnt[200010] = {0} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, l, n_color = 0 ; // n_color 有幾種顏色

    cin >> n >> l ;

    for (int i=0;i<n;i++)
        cin >> seq[i] ;

    for (int i=0;i<l;i++) {
        int color = seq[i] ;
        cnt[color]++ ; // 區間此顏色數量 + 1
        if (cnt[color] == 1) // 多了一種顏色
            n_color++ ;
    }

    int ans = n_color ;

    for (int left=0,i=l;i<n;i++,left++) {
        int color = seq[i] ; // 目前的顏色

        cnt[color]++ ;
        if (cnt[color] == 1) // 多了一種顏色
            n_color++ ;

        color = seq[left] ; // 超出範圍的顏色(需刪除)

        cnt[color]-- ;
        if (cnt[color] == 0) // 少了一種顏色
            n_color-- ;

        ans = max(ans, n_color) ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
