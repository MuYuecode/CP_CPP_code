#include<bits/stdc++.h>
using namespace std ;

int maps[50][50] ;
int mm[4][2] = {0,-1,-1,0,0,1,1,0} ; // よэ计

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, to ;
    cin >> n >> to ; // 皚よ
    for (int i=0;i<n;i++)
        for (int j=0;j<n;j++)
            cin >> maps[i][j] ; // 纗皚
    int x = n/2, y = n/2 ; // いみ翴
    cout << maps[x][y] ;

    for (int i=1;i<n;i++) {         // 计眖 1~n-1
        for (int j=0;j<2;j++) {     // –计狡ㄢΩ
            for (int k=0;k<i;k++) { // ǐ计
                x = x+mm[to][0], y = y+mm[to][1] ;
                cout << maps[x][y] ;
            }
            to = (to+1) % 4 ; // ǐЧ计锣
        }
    }

    for (int i=0;i<n-1;i++) {
        x = x+mm[to][0], y = y+mm[to][1] ; // 程 n-1 璶ǐΩ
        cout << maps[x][y] ;
    }

    return 0 ;
}
