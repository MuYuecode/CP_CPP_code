#include<bits/stdc++.h>
using namespace std ;
#define P pair<int,int>
#define FF first
#define SS second

struct bm {
    bool have = false ; // 是否有炸彈
    bool live ;  // 炸彈是否還在
};

bm maps[105][105] = {} ; // 放炸彈 + 表示炸彈狀態

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, k, r, c, s, t ;
    vector<P> kloc ; // 魔王位置
    vector<P> kmm ;  // 魔王移動

    cin >> n >> m >> k ;
    vector<bool> klive(k, true) ; // 魔王的存活

    for (int i=0;i<k;i++) {
        cin >> r >> c >> s >> t ;
        kloc.push_back({r,c}) ;
        kmm.push_back({s,t}) ;
    }

    while (true) {
        bool brk = true ; // 判斷是否沒有魔王
        for (int i=0;i<k;i++) { // 步驟 1
            if (!klive[i])
                continue ;
            brk = false ;
//            cout << i << ": " ;
            int x = kloc[i].FF, y = kloc[i].SS ;
            int mx = kmm[i].FF, my = kmm[i].SS ;
            maps[x][y].have = true ; // 放下炸彈
            maps[x][y].live = true ;
            kloc[i].FF = x+mx ;  // 移動
            kloc[i].SS = y+my ;
//            cout << "from " << x << ',' << y << '\n' ;
        }
        if (brk) break ;
        vector<P> boom ;
        for (int i=0;i<k;i++) { // 步驟 2
            if (!klive[i])
                continue ;
            int x = kloc[i].FF, y = kloc[i].SS ;
            if (x < 0 || x >= n || y < 0 || y >= m) {
                klive[i] = false ;
//                cout << i << " out : " << x << ',' << y << '\n' ;
            }
            else if (maps[x][y].have) {
                if (maps[x][y].live) { // 炸彈還未放入刪除
                    boom.push_back({x,y}) ; // 放入刪除
                    maps[x][y].live = false ; // 設成已刪除
                }
                klive[i] = false ; // 魔王死掉
            }
        }
        for (P it:boom) // 步驟 3
            maps[it.FF][it.SS].have = false ;
    }
    int ans = 0 ;
    for (int i=0;i<n;i++) {// 步驟 4
        for (int j=0;j<m;j++) {
//            cout << maps[i][j].have << ' ' ;
            if (maps[i][j].have)
                ans++ ;
        }
//        cout << '\n' ;
    }

    cout << ans ;

    return 0 ;
}
