#include<bits/stdc++.h>
using namespace std ;

int mm[4][2] = {-1,0,1,0,0,-1,0,1} ; // 上下左右
int maps[105][105] = {} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, maxn = INT_MAX, sx, sy, ans = 0 ;
    cin >> n >> m ;

    for (int i=0;i<n;i++) { // 存圖並找到最小值位置
        for (int j=0;j<m;j++) {
            cin >> maps[i][j] ;
            if (maps[i][j] < maxn) {
                maxn = maps[i][j] ;
                sx = i, sy = j ;
            }
        }
    }

    while (true) { // 走到直到沒有路
        int fx = sx, fy = sy ;
        ans += maps[sx][sy] ;
        maps[sx][sy] = -1 ;
        maxn = INT_MAX ;
        for (int i=0;i<4;i++) {
            int nx = sx + mm[i][0], ny = sy + mm[i][1] ;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && maps[nx][ny] != -1 && maps[nx][ny] < maxn) {
                maxn = maps[nx][ny] ;
                fx = nx, fy = ny ;
            }
        }
        if (sx == fx && sy == fy) break ;
        sx = fx, sy = fy ; // 確定前往的方向
    }
    cout << ans << '\n' ;
    return 0 ;
}
