#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL stair(int n) { // 上樓梯
    if (n < 3) return n ;
    return stair(n-1) + stair(n-2) ;
}

LL grid(int m, int n) { // 矩陣
    if (m == 1 || n == 1) return 1 ;
    return grid(m, n-1) + grid(m-1, n) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;
    // 定義子問題 -> 遞迴關係 -> 子問題計算順序

    // 小朋友上樓梯
    cin >> n ;
    cout << stair(n) << '\n' ;

    // DP
    LL F[10000] ;
    cin >> n ;

    F[1] = 1, F[2] = 2 ;
    for (int i=3;i<=n;i++)
        F[i] = F[i-1] + F[i-2] ;
    cout << F[n] << '\n' ;

    // 矩陣左上角到右下角路徑可能
    cin >> m >> n ;
    cout << grid(m, n) << '\n' ;

    // DP
    LL G[50][50] ;

    cin >> m >> n ;
    for (int i=1;i<=m;i++)
        G[i][1] = 1 ;
    for (int i=1;i<=n;i++)
        G[1][i] = 1 ;

    for (int i=2;i<=m;i++)
        for (int j=2;j<=n;j++)
        G[i][j] = G[i-1][j] + G[i][j-1] ;

    cout << G[m][n] ;

    return 0 ;
}
