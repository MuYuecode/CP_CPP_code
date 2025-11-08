#include<bits/stdc++.h>
using namespace std ;

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s ;
    while (cin >> s) {
        int ans = 0, N = s.size(), base = 1 ;
        for (int i=N-1;i>=0;i--) {
            ans += (s[i]-'0') * base ;
            base *= -2 ;
        }
        cout << ans << '\n' ;
    }

    return 0 ;
}
