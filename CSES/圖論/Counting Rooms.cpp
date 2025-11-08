#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

int mm[4][2] = {1,0, -1,0, 0,1, 0,-1}, ans = 0, n, m ;
string maps[1005] ;

void put(int x, int y) {
    ans++ ;
    queue<Pii> que ;
    maps[x][y] = '#' ;
    que.push({x, y}) ;

    while(!que.empty()) {
        Pii now = que.front() ;
        que.pop() ;

        for (int i=0;i<4;i++) {
            int nx = now.FF+mm[i][0], ny = now.SS+mm[i][1] ;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m && maps[nx][ny] != '#') {
                maps[nx][ny] = '#' ;
                que.push({nx, ny}) ;
            }
        }
    }
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n >> m ;

    for (int i=0;i<n;i++)
        cin >> maps[i] ;

    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            if (maps[i][j] != '#')
                put(i, j) ;

    cout << ans ;

    return 0 ;
}
