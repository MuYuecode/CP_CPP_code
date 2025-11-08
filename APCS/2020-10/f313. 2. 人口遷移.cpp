#include<bits/stdc++.h>
using namespace std ;

int maps[50][50] ;
int nplus[50][50] ; // 城市將要加入多少人口
int mm[4][2] = {1,0,-1,0,0,1,0,-1} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int r, c, k, m ;
    cin >> r >> c >> k >> m ;
    vector<int> r1(c,0) ;
    for (int i=0;i<r;i++) {
        for (int j=0;j<c;j++) {
            cin >> maps[i][j] ;
            nplus[i][j] = 0 ;
        }
    }
    // 先記錄離開的人口跟將要進入的人口
    for (int p=0;p<m;p++) { // m 天後的結果
        for (int i=0;i<r;i++) {
            for (int j=0;j<c;j++) {
                if (maps[i][j] == -1) // 遇到非城市
                    continue ;

                int sum = 0 ;
                for (int it=0;it<4;it++) {
                    int x = i+mm[it][0], y = j+mm[it][1] ;
                    // 在範圍中且該位置是城市
                    if (x >= 0 && x < r && y >= 0 && y < c && maps[x][y] != -1) {
                        nplus[x][y] +=  maps[i][j] / k ; // 暫時儲存
                        sum += maps[i][j] / k ; //
                    }
                }
                maps[i][j] -= sum ;
            }
        }
        // 人口進入城市
        for (int i=0;i<r;i++) {
            for (int j=0;j<c;j++) {
                if (maps[i][j] == -1)
                    continue ;

                maps[i][j] += nplus[i][j] ;
                nplus[i][j] = 0 ; // 重置
            }
        }
    }

    int mmin = INT_MAX, mmax = 0 ; // 最小值跟最大值
    for (int i=0;i<r;i++) {
        for (int j=0;j<c;j++) {
            if (maps[i][j] == -1) // 遇到非城市跳過
                continue ;
            mmin = min(mmin, maps[i][j]) ;
            mmax = max(mmax, maps[i][j]) ;
        }
    }

    cout << mmin << '\n' << mmax ;

    return 0 ;
}
