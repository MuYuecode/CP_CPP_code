#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0) ; cin.tie(0) ; // ¥[³t¿é¤J
    int n, sl ;
    while (cin >> n) {
        for (int k=0;k<n;k++) {
            string s ;
            stack <char> stk ;
            bool b = false ;
            cin >> s ;
            sl = s.size() ;
            for (int i=0;i<sl;i++) {
                if (s[i] == '\n') break ;
                if (s[i] == '(' || s[i] == '[' || s[i] == '<' || s[i] == '{')
                    stk.push(s[i]) ;
                else {
                    if (stk.empty()) {
                        b = true ;
                        break ;
                    }
                    else if (s[i] == ')') {
                        if (stk.top() == '(') stk.pop() ;
                        else {
                            b = true ;
                            break ;
                        }
                    }
                    else if (s[i] == ']') {
                        if (stk.top() == '[') stk.pop() ;
                        else {
                            b = true ;
                            break ;
                        }
                    }
                    else if (s[i] == '>') {
                        if (stk.top() == '<') stk.pop() ;
                        else {
                            b = true ;
                            break ;
                        }
                    }
                    else if (s[i] == '}') {
                        if (stk.top() == '{') stk.pop() ;
                        else {
                            b = true ;
                            break ;
                        }
                    }
                }
            }
            if (!stk.empty()) b = true ;

            if (b) cout << "N\n" ;
            else cout << "Y\n" ;
        }
    }
    return 0 ;
}
