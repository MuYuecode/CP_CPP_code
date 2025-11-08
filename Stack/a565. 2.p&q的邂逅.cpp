#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        int len, pn = 0, ans = 0 ; // 字串長度、目前 p 的數量
        string s ;
        cin >> s ;
        len = s.size() ;

        for (int j=0;j<len;j++) {
            if (s[j] == 'p') // 遇到 p
                pn++ ;
            else if (s[j] == 'q') // 遇到 q
                if (pn != 0)
                    pn--, ans++ ; // 配對消除一個 P
        }
        cout << ans << '\n' ;
    }

    return 0 ;
}
