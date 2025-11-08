#include<bits/stdc++.h>
using namespace std ;

int maps[21][41] ; // 範圍
int mm[4][2] = {-1,0,1,0, 0,-1,0,1} ; // 上下左右

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, sum = 0 ;
    cin >> n >> m ;

    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            cin >> maps[i][j] ;

    bool have = true ; // 本回合是否有消除元素
    while (have) {
        have = false ;
        for (int i=0;i<n;i++) {
            for (int j=0;j<m;j++) {
                int now = maps[i][j] ; // 此格的數字
                if (now == -1)
                    continue ;
                for (int k=0;k<4;k++) {
                    int x = i+mm[k][0], y = j+mm[k][1] ;
                    while (x>=0 && x<n && y>=0 && y<m && maps[x][y] == -1)
                        x += mm[k][0], y += mm[k][1] ; // 從上下左右找
                    if (x>=0 && x<n && y>=0 && y<m && maps[x][y] == now) {
//                        cout << x << ' ' << y << '\n' ;
                        sum += now ; // 更新分數
                        maps[x][y] = -1 ; // 清除
                        maps[i][j] = -1 ; // 清除
                        have = true ; // 有消掉
                        break ; // 結束上下左右尋找
                    }
                }
            }
        }
    }
    cout << sum ;
}
