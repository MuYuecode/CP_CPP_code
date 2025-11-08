#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second
#define N 505
#define inf 1000000

int main() {
//    ios::sync_with_stdio(0), cin.tie(0) ;

    char a[N][N] ;
    int dis[N][N] ;
    int di[4] = {0,1,0,-1}, dj[4] = {1,0,-1,0} ;
    int i, j, n, m ;

    cin >> m >> n ;

    for (i=0;i<=m+1;i++)
        a[i][0] = a[i][n+1] = '1' ;

    for (j=0;j<=n+1;j++)
        a[0][j] = a[m+1][j] = '1' ;

    for (i=1;i<=m;i++) for (j=1;j<=n;j++) {
        cin >> a[i][j] ;
        dis[i][j] = -1 ;
    }

    queue<Pii> Q ;
    Q.push({1, 1}) ;
    dis[1][1] = 0 ;

    while (!Q.empty() && dis[m][n] < 0) { // 還有路且未到終點
        Pii p = Q.front() ;
        Q.pop() ;

        int si = p.FF, sj = p.SS ;
        for (int d=0;d<4;d++) {
            int ni = si+di[d], nj = sj+dj[d] ;
            while (a[ni][nj] == '0') { // 轉完後一次走到底 => 與起點相距轉彎較少的點一定先做
                if (dis[ni][nj] == -1) { // 未走過 => 走過代表有更少轉彎的可能
                    dis[ni][nj] = dis[si][sj] + 1 ;
                    Q.push({ni, nj}) ;
                }
                ni += di[d] ;
                nj += dj[d] ;
            }
        }
    }

    if (dis[m][n] > 0) dis[m][n]-- ; // 起點多算的一次轉彎

    cout << dis[m][n] << '\n' ;

    return 0 ;
}
