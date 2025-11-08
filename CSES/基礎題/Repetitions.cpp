#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s ;
    cin >> s ;

    int now = 1, ans = 1, n = s.size() ; // 當前 S1 長度、最大長度、基因序長度
    for (int i=1;i<n;i++) {
        if (s[i] == s[i-1]) // 相同
            now++ ;          // 長度 + 1
        else {               // 不相同
            ans = max(ans, now) ; // 比較長度
            now = 1 ;              // 開新的 S1
        }
    }
    ans = max(ans, now) ; // 最後的一個 S1
    cout << ans << '\n' ;

    return 0 ;
}

