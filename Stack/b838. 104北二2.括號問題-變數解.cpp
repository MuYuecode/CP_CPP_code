#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t, len ;
    string s ;
    cin >> t ;

    for (int i=0;i<t;i++) {
        bool have = false ; // 是否有情況一或三
        int ans = 0, left = 0 ; // 每個測資都要初始化一次
        cin >> s ;
        len = s.size() ;

        for (int j=0;j<len;j++) {
            if (s[j] == '(')
                left++ ; // 新增左括號數量
            else {
                if (left == 0) { // 情況一或三
                    have = true ;
                    break ; // 直接結束
                }
                else
                    left--, ans++  ; // 消去一個左括號
            }
        }
        if (have || left > 0) // 情況一或三 or 情況二
            cout << "0\n" ;
        else // 正確括號配對
            cout << ans << '\n' ;
    }

    return 0 ;
}
