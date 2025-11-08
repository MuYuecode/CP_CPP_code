#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int main() {
    speed
    string s ;
    bool ans = 0 ;
    stack <char> stk ;

    cin >> s ;
    int i = 0 ;
    for (i=0;i<s.size();i++) {
        if (s[i] == '(') stk.push('(') ;
        else {
            if (!(stk.empty())) stk.pop() ;
            else break ;
        }
    }

    if (i == s.size() && stk.empty()) cout << s.size()/2 ;
    else cout << 0 ;

    return 0 ;
}
