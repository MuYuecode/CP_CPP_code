#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int t, len ;
    string s ;
    cin >> t ;

    for (int i=0;i<t;i++) {
        stack<char> stk ; // 每個測資都要初始化一次
        bool have = false ; // 是否有情況一或三
        int ans = 0 ;
        cin >> s ;
        len = s.size() ;

        for (int j=0;j<len;j++) {
            if (s[j] == '(')
                stk.push(s[j]) ; // 新增左括號
            else {
                if (stk.empty()) { // 情況一或三
                    have = true ;
                    break ; // 直接結束
                }
                else {
                    stk.pop() ; // 消去一個左括號
                    ans++ ; // 找到一組括號(左括號配右括號)
                }
            }
        }
        if (have || !stk.empty()) // 情況一或三 or 情況二
            cout << "0\n" ;
        else // 正確括號配對
            cout << ans << '\n' ;
    }

    return 0 ;
}
