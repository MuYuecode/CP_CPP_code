#include<bits/stdc++.h>
using namespace std ;

int num[30] = {0} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s ;
    cin >> s ;

    int n = s.size(), odd = 0 ;
    for (int i=0;i<n;i++) {
        if (++num[s[i]-'A'] % 2 == 0)
            odd-- ;
        else
            odd++ ;
    }

    if (odd > 1 || (n % 2 == 0 && odd > 0)) { // 兩種情況
        cout << "NO SOLUTION" ;
        return 0 ;
    }

    int idx = -1 ;
    for (int i=0;i<26;i++)
        if (num[i] & 1) // 奇數個 => 必須放在迴文中間
            idx = i ;

    string ans = "" ;
    for (int i=0;i<26;i++) { // 左邊的字串
        if (!(num[i] & 1)) // 偶數個
            for (int j=0;j<num[i]/2;j++)
                ans += ('A'+i) ;
        else
            idx = i ;
    }

    if (idx != -1) // 有奇數個字元要放中間
        for (int i=0;i<num[idx];i++)
            ans += ('A'+idx) ;

    for (int i=26;i>=0;i--) // 右邊字串
        if (i != idx)
            for (int j=0;j<num[i]/2;j++)
                ans += ('A'+i) ;
    cout << ans ;

    return 0 ;
}
