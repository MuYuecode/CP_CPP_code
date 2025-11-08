#include<bits/stdc++.h>
using namespace std ;

// 由於 2^2500 遠大於 int 的極限 (2^32-1)
// 所以我們把數字拆成多個片段
// 2500 / 32 = 78.x 所以拆成 79 個片段

int f[2500][80] ; // 最多 2500 個人，每人有 80 段關係

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, d, t, idx, cnt = 0 ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> d ;
        for (int j=0;j<d;j++) {
            cin >> t ;
            // 切割片段
            idx = t / 32 ;
            f[i][idx] |= 1 << (t % 32) ;
        }
    }

    for (int i=0;i<n;i++) {
        for (int j=i+1;j<n;j++) {
            for (int k=0;k<=n/32;k++) {
                if (f[i][k] & f[j][k]) {
                    cnt++ ;
                    break ;
                }
            }
        }
    }

    cout << cnt << '\n' ;
    return 0 ;
}
