#include<bits/stdc++.h>
using namespace std ;
typedef tuple<int, int, int> T ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int mm[4][2] = {1,0, -1,0, 0,1, 0,-1} ;
    int r, c ;
    cin >> r >> c ;

    vector<vector<int>> G(c, vector<int> (r, -1)) ;
    vector<vector<int>> need(c, vector<int> (r, 0)) ;

    int rs, cs, rd, cd ;
    cin >> rs >> cs >> rd >> cd ;
    G[cs][rs] = need[cs][rs] = G[cd][rd] = 0 ;
    need[cd][rd] = INT_MAX ;

    int n, x, y, w, ans ;
    cin >> n ;
    for (int i=0;i<n;i++) {
        cin >> x >> y >> w ;
        G[y][x] = w ;
        need[y][x] = INT_MAX ;
    }

//    cout << "-------------\n" ;

    priority_queue<T> que ; // 最大等級、座標
    que.push(make_tuple(0, cs, rs)) ;

    while (!que.empty()) {
        tie(w, x, y) = que.top() ;
        que.pop() ;

        if (need[x][y] != -w) continue ;
        else if (x == cd && y == rd) {
            ans = -w ;
            break ;
        }

//        cout << -w << ' ' << x << ' ' << y << '\n' ;

        for (int i=0;i<4;i++) {
            int nx = x+mm[i][0], ny = y+mm[i][1] ;
            if (nx>=0 && nx<c && ny>=0 && ny<r && G[nx][ny] != -1) {
                if (-w < need[nx][ny]) {
                    need[nx][ny] = max(-w, G[nx][ny]) ;
                    que.push(make_tuple(-need[nx][ny], nx, ny)) ;
                }
            }
        }
    }

//    for (int i=0;i<c;i++) {
//        for (int j=0;j<r;j++)
//            cout << need[i][j] << ' ' ;
//        cout << '\n' ;
//    }

    cout << ans << '\n' ;
    return 0 ;
}
