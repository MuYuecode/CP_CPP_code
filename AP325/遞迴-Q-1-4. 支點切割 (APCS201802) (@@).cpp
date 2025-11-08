#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int p[50010] ;
LL ls[50010], rs[50010] ; // 切點值、左半部 MS、右半部 MS

int n, k ;
LL sum = 0 ; // 題目要求輸出

void cut(int s, int e, int lvl) { // 起點、終點、切割層級
    if (lvl >= k || (e-s+1) < 3) return ; // 終止條件

    ls[s] = 0, rs[e] = 0 ;
    for (int i=s+1, tmp=0;i<e;i++) { // 計算左半部各點的 MS
        tmp += p[i-1] ; // 金字塔的最底一層
        ls[i] = ls[i-1] + tmp ; // 上一個金字塔 + 最底一層
//        cout << "i: " << i << ", ls[i]: " << ls[i] << '\n' ;
    }

    int cp ;        // 切割點座標(不可在左右端點)
    LL cp_sum = 2e18 ;  // 最小切割總和(2*10^18)
    for (int i=e-1, tmp=0;i>s;i--) { // 計算右半部各點的 MS
        tmp += p[i+1] ; // 金字塔的最底一層
        rs[i] = rs[i+1] + tmp ; // 上一個金字塔 + 最底一層
//        cout << "i: " << i << ", rs[i]: " << rs[i] << '\n' ;
        if (abs(rs[i] - ls[i]) <= cp_sum) // 比較各點左右邊 MS 相差
            cp_sum = abs(rs[i] - ls[i]), cp = i ;
    }

    sum += p[cp] ; // 題目要求切點位置值總和

    cut(s, cp-1, lvl+1) ; // 左半部繼續切割
    cut(cp+1, e, lvl+1) ; // 右半部繼續切割
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n >> k ;

    for (int i=1;i<=n;i++) // 輸入資料
        cin >> p[i] ;

    cut(1,n,0) ; // 從完全沒切開始

    cout << sum << '\n' ;

    return 0 ;
}
