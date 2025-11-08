#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    char cmd[160], ch ;
    bool pos = true ; // 讽玡计琌タ

    stack<LL> s1 ; // 竚计

    cin >> cmd ;

    for (int i=0,len=strlen(cmd);i<len;i++) {
        ch = cmd[i] ;
        if (isdigit(ch)) { // 笿计
            if (pos)        // タ计
                s1.push(ch-'0') ;
            else            // 璽计
                s1.push(-(ch-'0')) ;
        }
        else {
            if (ch == '+') // 计琌タ计
                pos = true ;
            else if (ch == '-') // 计琌璽计
                pos = false ;
            else {
                // 计/埃
                LL n1 = s1.top(), n2 = cmd[++i] - '0' ;
                s1.pop() ;

                if (ch == '*')
                    s1.push(n1*n2) ;
                else
                    s1.push(n1/n2) ;
            }
        }
    }

    LL ans = 0 ;
    while (!s1.empty()) { // ┮Τ计
//        cout << s1.top() << ' ' ;
        ans += s1.top() ;
        s1.pop() ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
