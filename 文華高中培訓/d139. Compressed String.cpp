#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s ;
    while (cin >> s) {
        int idx = 0, len = s.size(), num = 1 ;
        char now = s[idx] ;
        while (idx < len) {
            while (s[++idx] == now && idx < len) num++ ;
            if (num == 1) cout << s[idx-1] ;
            else if (num == 2) cout << s[idx-1] << s[idx-1] ;
            else cout << num << s[idx-1] ;
            now = s[idx], num = 1 ;
        }
        cout << '\n' ;
    }
    return 0 ;
}
