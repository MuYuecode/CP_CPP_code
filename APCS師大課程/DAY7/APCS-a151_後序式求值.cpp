#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int main() {
    speed
    string s ;
    while (cin >> s) {
        stack <int> stk ;
        int longs = s.size() ;
        for (int i=0;i<longs;i++) {
            if (isdigit(s[i])) stk.push(s[i]-'0') ;
            else {
                int n2 = stk.top() ;
                stk.pop() ;
                int n1 = stk.top() ;
                stk.pop() ;

                if (s[i] == '/') stk.push(n1/n2) ;
                else if (s[i] == '*') stk.push(n1*n2) ;
                else if (s[i] == '+') stk.push(n1+n2) ;
                else if (s[i] == '-') stk.push(n1-n2) ;
                else if (s[i] == '%') stk.push(n1%n2) ;
            }
        }
        cout << stk.top() << '\n' ;
    }
    return 0 ;
}
