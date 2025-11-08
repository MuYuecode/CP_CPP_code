#include<bits/stdc++.h>
using namespace std ;

char maps[100][100] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, h, r, c, t, ans = 0, now ;
    cin >> n >> m >> h ;

    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            maps[i][j] = '.' ; // 先將場地初始化

    for (int k=0;k<h;k++) {
        cin >> r >> c >> t ;
        if (t == 0) { // 加入木樁
            maps[r][c] = '@' ;
            int x = -1, y = -1 ;
            for (int i=r+1;i<n;i++) { // 向下找木樁
                if (maps[i][c] == '@') { // 找到了
                    x = i, y = c ;
                    break ;
                }
            }
            if (x != -1) { // 找到了
                for (int i=r+1;i<x;i++) { // 考慮橫直線
                    if (maps[i][y] == '.')
                        maps[i][y] = '|' ;
                    else if (maps[i][y] == '-')
                        maps[i][y] = '+' ;
                }
            }
            x = -1, y = -1 ;
            for (int i=r-1;i>=0;i--) { // 向上找木樁
                if (maps[i][c] == '@') {
                    x = i, y = c ;
                    break ;
                }
            }
            if (x != -1) {
                for (int i=r-1;i>x;i--) { // 考慮橫直線
                    if (maps[i][y] == '.')
                        maps[i][y] = '|' ;
                    else if (maps[i][y] == '-')
                        maps[i][y] = '+' ;
                }
            }
            x = -1, y = -1 ;
            for (int i=c+1;i<m;i++) { // 向右找木樁
                if (maps[r][i] == '@') {
                    x = r, y = i ;
                    break ;
                }
            }
//            cout << "right: " << y << '\n' ;
            if (y != -1) {
                for (int i=c+1;i<y;i++) { // 考慮橫直線
                    if (maps[r][i] == '.')
                        maps[r][i] = '-' ;
                    else if (maps[r][i] == '|')
                        maps[r][i] = '+' ;
                }
            }
            x = -1, y = -1 ;
            for (int i=c-1;i>=0;i--) { // 向左找木樁
                if (maps[r][i] == '@') {
                    x = r, y = i ;
                    break ;
                }
            }
            if (y != -1) {
                for (int i=c-1;i>y;i--) { // 考慮橫直線
                    if (maps[r][i] == '.')
                        maps[r][i] = '-' ;
                    else if (maps[r][i] == '|')
                        maps[r][i] = '+' ;
                }
            }
        }
        else if (t == 1) {
            maps[r][c] = '.' ;
            int x = -1, y = -1 ;
            if (r+1 < n && (maps[r+1][c] == '|' || maps[r+1][c] == '+')) {
                for (int i=r+1;i<n;i++) { // 向下找木樁
                    if (maps[i][c] == '@') {
                        x = i, y = c ;
                        break ;
                    }
                }
                for (int i=r+1;i<x;i++) { // 考慮橫直線
                    if (maps[i][c] == '+')
                        maps[i][c] = '-' ;
                    else if (maps[i][c] == '|')
                        maps[i][c] = '.' ;
                }
            }
            if (r-1 >= 0 && (maps[r-1][c] == '|' || maps[r-1][c] == '+')) {
                for (int i=r-1;i>=0;i--) { // 向上找木樁
                    if (maps[i][c] == '@') {
                        x = i, y = c ;
                        break ;
                    }
                }
                for (int i=r-1;i>x;i--) { // 考慮橫直線
                    if (maps[i][c] == '+')
                        maps[i][c] = '-' ;
                    else if (maps[i][c] == '|')
                        maps[i][c] = '.' ;
                }
            }
            x = -1, y = -1 ;
            if (c+1 < m && (maps[r][c+1] == '-' || maps[r][c+1] == '+')) {
                for (int i=c+1;i<m;i++) { // 向右找木樁
                    if (maps[r][i] == '@') {
                        x = r, y = i ;
                        break ;
                    }
                }
                for (int i=c+1;i<y;i++) { // 考慮橫直線
                    if (maps[r][i] == '+')
                        maps[r][i] = '-' ;
                    else if (maps[r][i] == '-')
                        maps[r][i] = '.' ;
                }
            }

            if (c-1 >= 0 && (maps[r][c-1] == '-' || maps[r][c-1] == '+')) {
                for (int i=c-1;i>=0;i--) { // 向左找木樁
                    if (maps[r][i] == '@') {
                        x = r, y = i ;
                        break ;
                    }
                }
                for (int i=c-1;i>y;i--) { // 考慮橫直線
                    if (maps[r][i] == '+')
                        maps[r][i] = '-' ;
                    else if (maps[r][i] == '-')
                        maps[r][i] = '.' ;
                }
            }
        }
        now = 0 ;
        for (int i=0;i<n;i++) { // 計算當下數量
            for (int j=0;j<m;j++) {
//                cout << maps[i][j] << ' ' ;
                if (maps[i][j] != '.')
                    now++ ;
            }
//            cout << '\n' ;
        }
        ans = max(ans, now) ;
    }
    cout << ans << '\n' << now ;

    return 0 ;
}
