#include<bits/stdc++.h>
using namespace std ;

struct loc {
    int x, y, to ;

};

int mm[4][2] = {{1,0},{-1,0},{0,1},{0,-1}} ;

int main() {
    int n, m, x = 0, y, sx, sy, to, num = 1 ;
    cin >> n >> m ;

    vector<char> r1(n) ;
    vector<bool> r2(n,false) ;
    vector<vector<char>> maps(m,r1) ;
    vector<vector<bool>> gone(m,r2) ;

    for (int i=0;i<m;i++) {
        for (int j=0;j<n;j++) {
            cin >> maps[i][j] ;
            if (maps[i][j] == '*' && x != -1) {
                x = i ;
                y = j ;
                sx = x, sy = y ;
            }
        }
    }

    loc locat = {x,y} ;
    queue<loc> q ;
    q.push(locat) ;
    while (!q.empty()) {
        bool b = true ;
        locat = q.front() ;
        q.pop() ;
        x = locat.x ;
        y = locat.y ;
        gone[x][y] = true ;
        for (int i=0;i<4;i++) {
            int nx = x + mm[i][0], ny = y + mm[i][1] ;
            if (nx < m && nx >= 0 && ny < n && ny >= 0 && maps[nx][ny] == '*' && !gone[nx][ny]) {
                b = false ;
                q.push({nx,ny}) ;
            }
        }
        if (b) {
            sx = x, sy = y ;
        }
    }

    locat = {sx, sy,-1} ;
    vector <loc> ans ;
    q.push(locat) ;
    ans.push_back({sx,sy}) ;
    while (!q.empty()) {
        bool b = true ;
        locat = q.front() ;
        q.pop() ;
        x = locat.x ;
        y = locat.y ;
        to = locat.to ;
        maps[x][y] = '0' ;
        for (int i=0;i<4;i++) {
            int nx = x + mm[i][0], ny = y + mm[i][1] ;
            if (nx < m && nx >= 0 && ny < n && ny >= 0 && maps[nx][ny] == '*') {
                b = false ;
                if (to != i && to != -1) {
                    ans.push_back({x,y}) ;
                    num++ ;
                }
                q.push({nx,ny,i}) ;

            }
        }
        if (b) {
            ans.push_back({x,y}) ;
            num++ ;
        }
    }

    if (ans[0].y > ans[num-1].y || ((ans[0].y == ans[num-1].y) && ans[0].x > ans[num-1].x))
        reverse(ans.begin(), ans.end()) ;

    for (auto it:ans)
        cout << it.y+1 << ' ' << it.x+1 << '\n' ;

    return 0 ;
}
