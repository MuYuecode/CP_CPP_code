#include<bits/stdc++.h>
using namespace std ;

bool vis[9][9] ;
string s ;
int ans = 0 ;
int mm[4][2] = {0,1, 0,-1, 1,0, -1,0} ;

void dfs(int cnt, int x, int y) { // using dfs try all possible
//    cout << x << ' ' << y << '\n' ;
    vis[x][y] = true ;
    if (x == 7 && y == 1) {
        if (cnt == 48)
            ans++ ;
        return ;
    }
    if (cnt == 48)
        return ;
    bool up = vis[x-1][y], down = vis[x+1][y], left = vis[x][y-1], right = vis[x][y+1] ;

    if ((up && down && !left && !right) || (!up && !down && left && right))
        return ; // 無法走完全部的路 => 會撞牆或留空

    if (s[cnt] == 'R') {
        if (!right) {
            dfs(cnt+1, x, y+1) ;
            vis[x][y+1] = false ;
        }
    }
    else if (s[cnt] == 'L') {
        if (!left) {
            dfs(cnt+1, x, y-1) ;
            vis[x][y-1] = false ;
        }
    }
    else if (s[cnt] == 'U') {
        if (!up) {
            dfs(cnt+1, x-1, y) ;
            vis[x-1][y] = false ;
        }
    }
    else if (s[cnt] == 'D') {
        if (!down) {
            dfs(cnt+1, x+1, y) ;
            vis[x+1][y] = false ;
        }
    }
    else {
        for (int d=0;d<4;d++) {
            if (!vis[x+mm[d][0]][y+mm[d][1]]) {
                dfs(cnt+1, x+mm[d][0], y+mm[d][1]) ;
                vis[x+mm[d][0]][y+mm[d][1]] = false ;
            }
        }
    }
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> s ;

    memset(vis, true, sizeof(vis)) ;
    for (int i=1;i<8;i++)
        for (int j=1;j<8;j++)
            vis[i][j] = false ;

    dfs(0, 1, 1) ;

    cout << ans ;
    return 0 ;
}
