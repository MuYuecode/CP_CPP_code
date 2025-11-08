#include<bits/stdc++.h>
using namespace std ;

int lcs[2][505] = {0} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    string s1, s2 ;
    cin >> s1 >> s2 ;

    int n = s1.size(), m = s1.size() ;
    int from = 0, to = 1 ;

    for (int i=0;i<m;i++) {
        for (int j=1;j<=n;j++) {
            if (s2[i] == s1[j-1]) // 兩者相等，可以用前面的 LCS + 1
                lcs[to][j] = lcs[from][j-1] + 1 ;
            else // 不相等 => 捨棄一個
                lcs[to][j] = max(lcs[to][j-1], lcs[from][j]) ;
        }
        swap(from, to) ;
    }

    cout << lcs[from][n] << '\n' ;

    return 0 ;
}
