#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL F[100] = {0} ;
LL stair(int n) {
    if (F[n] > 0) return F[n] ;
    F[n] = stair(n-1) + stair(n-2) ;
    return F[n] ;
}

LL G[100][100] ;
LL grid(int m, int n) {
    if (m == 1 || n == 1) return 1 ;
    if (G[m][n] >= 0) return G[m][n] ;

    return G[m][n] = grid(m, n-1) + grid(m-1, n) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;

    // Top-down DP (爬梯子)
    cin >> n ;

    F[1] = 1, F[2] = 2 ;

    cout << stair(n) << '\n' ;

    // Top-down DP (矩形左上到右下)
    cin >> m >> n ;
    for (int i=0;i<=m;i++)
        for (int j=0;j<=n;j++)
            G[i][j] = -1 ;

    cout << grid(m, n) << '\n' ;

    return 0 ;
}
