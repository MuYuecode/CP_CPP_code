#include<bits/stdc++.h>
using namespace std ;

int M, N, P, Q, cur_d, x, y, tx, ty ;    // d[方向][位置 x][位置 y]
int state[505][505], d[4][505][505] ;    // state: 0可通行, 1不可通行, 2禁止左轉

//dir: 0上, 1右, 2下, 3左，依序右轉會得到 0->1->2->3->0->...
int dir[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}} ; // dir[方向] = {x 偏移量, y 偏移量}
queue<tuple<int, int, int>> q ;  // tuple<目前方向, 目前x, 目前y>

int main() {
    ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> M >> N ;
    cin >> P >> Q ;
    cin >> tx >> ty ;
    while(P--)
        cin >> x >> y, state[x][y] = 1 ;

    while(Q--)
        cin >> x >> y, state[x][y] = 2 ;

    memset(d, 0x3f, sizeof(d)) ;
    d[0][0][0] = 0 ;
    d[1][0][0] = 0 ;
    q.push(make_tuple(0, 0, 0)) ;		// 向上，且起始點為(0, 0)
    q.push(make_tuple(1, 0, 0)) ;		// 向右，且起始點為(0, 0)

    while(!q.empty()) {
        tie(cur_d, x, y) = q.front() ;
        q.pop() ;
        if(x == tx && y == ty)  break ;    // bfs 第一次抵達目標，必定為最佳解

        // 對於方向 cur_d，(cur_d-1, cur_d, cur_d+1) = (左轉, 同向, 右轉)
	// 不可左轉 add = (0 ~ 1)，可左轉 add = (-1 ~ 1)
        for(int add = (state[x][y] == 2)? 0 : -1; add <= 1; ++add) {
            int next_d = (cur_d+add+4)%4, x2 = x+dir[next_d][0], y2 = y+dir[next_d][1] ;
            if(0 <= x2 && x2 < M && 0 <= y2 && y2 < N && state[x2][y2] != 1 && d[next_d][x2][y2] > d[cur_d][x][y] + 1) {
                d[next_d][x2][y2] = d[cur_d][x][y] + 1 ;
                q.push(make_tuple(next_d, x2, y2)) ;
            }
        }
    }
    cout << min({d[0][tx][ty], d[1][tx][ty], d[2][tx][ty], d[3][tx][ty]}) << "\n" ;
}
