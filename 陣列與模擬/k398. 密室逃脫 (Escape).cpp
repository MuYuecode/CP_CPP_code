#include<bits/stdc++.h>
using namespace std ;

int mm[4][2] = {0,1, 1,0, 0,-1, -1,0} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int r, c ;
    cin >> r >> c ;

    vector<char> tmp(c, '.') ; // 預設地圖為沒走過
    vector<vector<char>> maps(r, tmp) ;

    string s ; // 要走的步數
    cin >> s ;

    maps[0][0] = '*' ; // 最左上角一定走過

    int x = 0, y = 0, n = s.size() ;
    for (int i=0;i<n;i++) { // 可以一次找出步數與方向
        for (int j=0;j<s[i]-'0';j++) {
            x += mm[i%4][0], y += mm[i%4][1] ;
            if (x == r || x == -1 || y == c || y == -1) { // 遇到邊界
                x -= mm[i%4][0], y -= mm[i%4][1] ; // 退回一步
                break ;
            }
            maps[x][y] = '*' ; // 走過
        }
    }

    for (int i=0;i<r;i++) { // 輸出元素
        for (int j=0;j<c;j++)
            cout << maps[i][j] ;
        cout << '\n' ;
    }

    return 0 ;
}
