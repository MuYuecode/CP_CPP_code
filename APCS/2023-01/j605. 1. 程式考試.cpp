#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, se = 0, score = 0, t, s, time = 0 ;
    // se 是嚴重錯誤次數 score 是總分 time 是時間點
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> t >> s ;
        if (s == -1) // 嚴重錯誤
            se++ ;
        else {
            if (s > score) { // 比較分數
                score = s ; // 更新最高分數
                time = t ; // 更新時間點
            }
        }
    }
    score = score - n - se*2 ; // 分數最後計算
    if (score < 0) // 負數則計為 0
        cout << 0 ;
    else
        cout << score ;
    cout << time ; // 第一次獲得最高分的時間點

    return 0 ;
}
