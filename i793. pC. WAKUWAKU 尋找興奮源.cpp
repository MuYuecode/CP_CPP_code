#include<bits/stdc++.h>
using namespace std ;

struct loc{ // 用 struct 方便儲存資料
    int x, y, dis ;
};

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int mm[4][2] = {1,0,-1,0,0,1,0,-1} ; // 上下左右
    int r, c, a, b ;
    cin >> r >> c >> a >> b ;

    vector<int> G[r] ;
    for (int i=0;i<r;i++) {
        for (int j=0, tmp;j<c;j++) {
            cin >> tmp ;
            G[i].push_back(tmp) ;
        }
    }
    if (G[a][b] == 2) { // 如果起點就是 2，則直接輸出 0
        cout << 0 ;
        return 0 ;
    }

    queue<loc> que ;
    que.push({a,b,0}) ;
    G[a][b] = 1 ;       // 走過的路設成 1

    while (!que.empty()) {  // BFS
        loc now = que.front() ;
        que.pop() ;
        int x = now.x, y = now.y, dis = now.dis ;

        for (int i=0;i<4;i++) {
            int nx = x+mm[i][0], ny = y+mm[i][1] ;
            if (nx >= 0 && nx < r && ny >= 0 && \
                ny < c && G[nx][ny] != 1) {
                if (G[nx][ny] == 2) { // 找到的路必定是最小距離
                    cout << dis+1 ;
                    return 0 ;
                }
                else { // 新的點是 0
                    que.push({nx,ny,dis+1}) ;
                    G[nx][ny] = 1 ; // 走過的路設成 1
                }
            }
        }
    }

    cout << "WAKUWAKU" ; // 沒找到

    return 0 ;
}
