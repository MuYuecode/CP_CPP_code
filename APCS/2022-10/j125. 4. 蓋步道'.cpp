#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

struct locat {
    int x, y, w ; // x, y, step(way)
};

int n, m ;
int high[305][305] ;
int mm[4][2] = {0,1, 0,-1, 1,0, -1,0} ; // movement

bool ir(int x, int y) { // (x, y) is in range
    return x >= 0 && x < n && y >=0 && y < n ;
}

bool visit[305][305] ;

int bfs() {
    queue<locat> que ;
    que.push({0, 0, 0}) ;
    visit[0][0] = true ;

    while (!que.empty()) {
        locat it = que.front() ;
        que.pop() ;

        if (it.x == n-1 && it.y == n-1) // got it
            return it.w ;

        for (int i=0;i<4;i++) { // up down left right
            int nx = it.x+mm[i][0], ny = it.y+mm[i][1] ;

            if (ir(nx, ny) && !visit[nx][ny]) {
                int nh = abs(high[it.x][it.y]-high[nx][ny]) ;
                if (nh <= m) { // new road
                    visit[nx][ny] = true ;
                    que.push({nx, ny, it.w+1}) ;
                }
            }
        }
    }

    return -1 ; // can't
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int L = 0, R = 1e7, ans ;
    cin >> n ;
    for (int i=0;i<n;i++)
        for (int j=0;j<n;j++)
            cin >> high[i][j] ;

    int tmp ;
    while (R-L > 1) { // 二分搜
        m = L + (R-L) / 2 ;
        memset(visit, false, sizeof(visit)) ; // 重製 visit
        tmp = bfs() ;
        if (tmp != -1) { // can
            R = m ;
            ans = tmp ;
        }
        else            // can't
            L = m ;
    }

    cout << R << '\n' << ans << '\n' ;

    return 0 ;
}
