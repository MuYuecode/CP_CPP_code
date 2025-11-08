#include<bits/stdc++.h>
using namespace std ;

struct num {
    int up = 1, ri = 2, le = 4 ;
};

int loc[21] ;  // 骰子位置
num dice[21] ; // 骰子 (儲存上左右)

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, a, b, tmp ;
    cin >> n >> m ;
    for (int i=1;i<=n;i++)
        loc[i] = i ;

    for (int i=0;i<m;i++) {
        cin >> a >> b ;
        if (b > 0) { // 位置交換
            tmp = loc[a] ;
            loc[a] = loc[b] ;
            loc[b] = tmp ;
        }
        else {
            int idx = loc[a] ; // 可能有位置交換，所以要用陣列紀錄位置
            if (b == -1) { // 向前轉
                tmp = dice[idx].up ;
                dice[idx].up = 7-dice[idx].le ;
                dice[idx].le = tmp ;
            }
            else {         // 向右轉
                tmp = dice[idx].up ;
                dice[idx].up = 7-dice[idx].ri ;
                dice[idx].ri = tmp ;
            }
        }
    }



    for (int i=1;i<=n;i++) { // 輸出每個骰子的上方
        int idx = loc[i] ;
        cout << dice[idx].up << ' ' ;
    }

    return 0 ;
}
