#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    char cmd[160], ch[7] = "([{)]}" ;

    while (cin >> cmd) {
        stack<int> S ; // 放置左方括號 idx
        bool error = false ; // 是否失敗

        for (int i=0,len=strlen(cmd);i<len;i++) {
            int sym = strchr(ch, cmd[i]) - ch ; // 搜尋
//            cout << "sym: " << sym << '\n' ;

            if (sym < 3) // 左方括號
                S.push(sym) ;
            else {
                // 如果 左方無括號 或 與左方配對錯誤
                if (S.empty() || sym != S.top()+3) {
                    error = true ;
                    break ;
                }
                S.pop() ;
            }

        }
        if (!S.empty()) error = true ;
        if (error)
            cout << "no\n" ;
        else
            cout << "yes\n" ;
    }

    return 0 ;
}
