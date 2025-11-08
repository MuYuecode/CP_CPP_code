#include<bits/stdc++.h>
using namespace std ;

int score[10][10], ans = 0 ;

void nqr(int n, int k, int p[], int num) {
    if (k == n) {
        ans = max(ans, num) ; // 比較目前皇后
        return ;
    }

    // 這列不填任何皇后
    p[k] = -1 ;
    nqr(n, k+1, p, num) ;

    vector<bool> val(n, true) ;

    for (int j=0;j<k;j++) {
        if (p[j] == -1) continue ;
        val[p[j]] = false ; // 同行

        int idx = p[j] + (k-j) ; // 上左下右
        if (idx < n) val[idx] = false ;

        idx = p[j] - (k-j) ; // 上右下左
        if (idx >= 0) val[idx] = false ;
    }

    for (int i=0;i<n;i++) {
        if (val[i]) { // k 列 i 行填入皇后
            p[k] = i ;
            nqr(n, k+1, p, num+score[k][p[k]]) ;
        }
    }
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, p[11] ;
    cin >> n ;

    for (int i=0;i<n;i++)
        for (int j=0;j<n;j++)
            cin >> score[i][j] ;

    nqr(n, 0, p, 0) ;

    cout << ans << '\n' ;

    return 0 ;
}
