#include<bits/stdc++.h>
using namespace std ;

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int a, b, ans ; // 不可直接用 bool 會錯誤
    bool any = false ; // 有任何一種邏輯正確
    cin >> a >> b >> ans ;
//    cout << a << ' ' << b << ' ' << ans << '\n' ;
    if (a > 0) a = 1 ; // 替換成類似 bool
    if (b > 0) b = 1 ; // 替換成類似 bool
    // AND 判斷
    if ((a && b) == ans) {
        cout << "AND\n" ;
        any = true ;
    }
    // OR 判斷
    if ((a || b) == ans) {
        cout << "OR\n" ;
        any = true ;
    }
    // XOR 判斷(四種情況暴力解)
    if (a && b && (ans == 0)) { // a 不為 0 且 b 不為 0
        cout << "XOR\n" ;
        any = true ;
    }
    else if (a && !b && (ans == 1)) { // a 不為 0 且 b 為 0
        cout << "XOR\n" ;
        any = true ;
    }
    else if (!a && b && (ans == 1)){ // a 為 0 且 b 不為 0
        cout << "XOR\n" ;
        any = true ;
    }
    else if (!a && !b && (ans == 0)) { // a 為 0 且 b 為 0
        cout << "XOR\n" ;
        any = true ;
    }
    // XOR 判斷(邏輯解)
    if (!((a && b) == (a || b)) == ans) {
        cout << "XOR\n" ;
        any = true ;
    }
    // XOR 判斷(最簡解)
    if ((a != b) == ans) {
        cout << "XOR\n" ;
        any = true ;
    }

    if (!any) // 三個邏輯都不吻合
        cout << "IMPOSSIBLE\n" ;

    return 0 ;
}
