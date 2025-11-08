#include<bits/stdc++.h>
using namespace std ;
#define N 102
#define inf 100001

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int a[N][N] ;
    bool visit[N][N] = {false} ;
    int di[4] = {0,1,0,-1}, dj[4] = {1,0,-1,0} ;

    int n, m, i, j ;
    cin >> m >> n ;

    for (i=0;i<=m+1;i++) // 設定範圍界線
        visit[i][0] = visit[i][n+1] = true ;

    for (j=0;j<=n+1;j++) // 設定範圍界線
        visit[0][j] = visit[m+1][j] = true ;

    int si, sj, imax = inf ;
    for (i=1;i<=m;i++) for (j=1;j<=n;j++) {
        cin >> a[i][j] ;
        if (a[i][j] < imax) // 找到陣列最小值
            si = i, sj = j, imax = a[i][j] ;
    }

    int total = 0 ;
    while (true) { // (si, sj) 目前座標
        total += a[si][sj] ;
        visit[si][sj] = true ;
        imax = inf ;
        for (int dir=0;dir<4;dir++) { // 找四周最小值
            int ni = si+di[dir], nj = sj+dj[dir] ;
            if (!visit[ni][nj] && a[ni][nj] < imax)
                i = ni, j = nj, imax = a[ni][nj] ;
        }
        if (imax == inf) break ; // 四周都走過了
        si = i, sj = j ;
    }

    cout << total << '\n' ;

    return 0 ;
}
