#include<bits/stdc++.h>
using namespace std ;

struct times {
    int h, m ; // hr、min
};

times mov[1005] ; // 電影時間

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, nh, nm ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> mov[i].h >> mov[i].m ; // 輸入電影開始時間

    cin >> nh >> nm ;  // 目前時間
    nm += 20 ; // 預留 20 min

    if (nm >= 60) // 預留後可能會進入下一小時
        nh += 1, nm %= 60 ;

    // nh += nm/60, nm %= 60 ; // 等價於第 21、22 行

    for (int i=0;i<n;i++) {
        if (mov[i].h > nh || (mov[i].h == nh && mov[i].m >= nm)) { // 找到了
            cout << setw(2) << setfill('0') << mov[i].h << ' ' ; // 格式化輸出
            cout << setw(2) << setfill('0') << mov[i].m ; // 格式化輸出
            return 0 ;
        }
    }
    cout << "Too Late" ;

    return 0 ;
}
