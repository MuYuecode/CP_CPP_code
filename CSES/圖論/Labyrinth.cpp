#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

int sx, sy, ex, ey ;
int n, m, mm[4][2] = {1,0, -1,0, 0,-1, 0,1} ;
int maps[1005][1005] ;
string ans = "", backto = "UDRL" ;

void bfs(int a, int b) {
    queue<Pii> que ;
    que.push({a, b}) ;

    while (!que.empty()) {
        Pii tmp = que.front() ;
        que.pop() ;
        for (int i=0;i<4;i++) {
            int nx = tmp.FF+mm[i][0], ny = tmp.SS+mm[i][1] ;
            if (nx < 0 || nx == n || ny < 0 || ny == m || maps[nx][ny] == -2)
                continue ;
            if (maps[nx][ny] <= maps[tmp.FF][tmp.SS]+1)
                continue ;
            maps[nx][ny] = maps[tmp.FF][tmp.SS]+1 ;
            que.push({nx ,ny}) ;
        }
    }
}

void find_road() {
    int x = ex, y = ey ;
    while (x != sx || y != sy) {
        for (int i=0;i<4;i++) {
            int nx = x+mm[i][0], ny = y+mm[i][1] ;
            if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
                if (maps[nx][ny] + 1 == maps[x][y]) {
                    ans += backto[i] ;
                    x = nx, y = ny ;
                    break ;
                }
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s ;

    cin >> n >> m ;
    for (int i=0;i<n;i++) {
        cin >> s ;
        for (int j=0;j<m;j++) {
            if (s[j] == '#')
                maps[i][j] = -2 ;
            else if (s[j] == '.')
                maps[i][j] = 1000005 ;
            else if (s[j] == 'A') {
                maps[i][j] = 0 ;
                sx = i ;
                sy = j ;
            }
            else if (s[j] == 'B') {
                maps[i][j] = 1000005 ;
                ex = i ;
                ey = j ;
            }
        }
    }

    bfs(sx, sy) ;

    if (maps[ex][ey] != 1000005) {
        find_road() ;
        cout << "YES\n" << maps[ex][ey] << '\n' ;
        int L = ans.size() ;
        for (int i=L-1;i>=0;i--)
            cout << ans[i] ;
    }
    else
        cout << "NO" ;

    return 0 ;
}
