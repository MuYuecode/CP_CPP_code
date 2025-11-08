#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int win1 = 0, win2 = 0 ; // 主/客隊贏幾場
    for (int j=0;j<2;j++) {
        int a = 0, b = 0, tmp ; // 主隊分數、客隊分數
        for (int i=0;i<4;i++) { // 輸入主隊分數
            cin >> tmp ;
            a += tmp ;
        }
        for (int i=0;i<4;i++) { // 輸入客隊分數
            cin >> tmp ;
            b += tmp ;
        }
        cout << a << ':' << b << '\n' ; // 輸出計算結果
        if (a > b)   // 主隊分數較高
            win1++ ;
        else         // 客隊分數較高
            win2++ ;
    }
    if (win1 == win2) // 平手
        cout << "Tie" ;
    else if (win1 == 2) // 主隊贏
        cout << "Win" ;
    else
        cout << "Lose" ; // 客隊贏

    return 0 ;
}
