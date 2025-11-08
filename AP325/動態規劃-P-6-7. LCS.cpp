#include<bits/stdc++.h>
using namespace std ;

int lcs[505][505] = {0} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    string s1, s2 ;
    cin >> s1 >> s2 ;

    int n = s1.size(), m = s2.size() ;

    for (int i=1;i<=m;i++) {
        for (int j=1;j<=n;j++) {
            if (s2[i-1] == s1[j-1]) // 兩者相等，可以用前面的 LCS + 1
                lcs[i][j] = lcs[i-1][j-1] + 1 ;
            else // 不相等 => 捨棄一個
                lcs[i][j] = max(lcs[i-1][j], lcs[i][j-1]) ;
        }
    }

    cout << lcs[m][n] << '\n' ;

    return 0 ;
}
