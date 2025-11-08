#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int main() {
    speed
    string s ;

    // 優先級的判斷
    map <char, int> mp = {{'(',0},{'+',1},{'-',1},{'*',2},{'/',2}} ;
    stack <char> stk ; // 放置符號

    cin >> s ;
    for (int i=0;i<s.size();i++) {
        if (isalpha(s[i])) cout << s[i] ;
        else {
            if (s[i] == '(') stk.push('(') ;
            else if (s[i] == ')') {
                while (stk.top() != '(') {
                    cout << stk.top() ;
                    stk.pop() ;
                }
                stk.pop() ;
            }
            else {
                while (!(stk.empty()) && (mp[s[i]] <= mp[stk.top()])) {
                    cout << stk.top() ;
                    stk.pop() ;
                }
                stk.push(s[i]) ;
            }
        }
    }
    while (!(stk.empty())) {
        cout << stk.top() ;
        stk.pop() ;
    }
    return 0 ;
}
