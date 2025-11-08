#include<bits/stdc++.h>
using namespace std ;

char maps[21][21] ;
int mm[6][2] = {-1,0, 0,1, 1,1, 1,0, 0,-1, -1,-1} ;
//0 右上(上), 1 右, 2 右下, 3 左下(下), 4 左, 5 左上
bool gone[2][26] = {false} ;
// 有沒有遇到小(大)寫字母

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int m, n, k, to, num = 0 ;
    cin >> m >> n >> k ;
    set<char> s ; // 用 set 會比較方便(去除重複)
    int x = m-1, y = 0 ;

    for (int i=0;i<m;i++)
        for (int j=0;j<n;j++)
            cin >> maps[i][j] ;

    for (int i=0;i<k;i++) {
        cin >> to ;
        // 新的座標 nx, ny
        int nx = x + mm[to][0], ny = y + mm[to][1] ;
        if (nx >= 0 && nx < m && ny >= 0 && ny < n)
            x = nx, y = ny ; // 在範圍內
        char now = maps[x][y] ;

        s.insert(now) ;

        if ((int)now >= 97) // a 97 A 65
            gone[0][now-'a'] = true ;
        else
            gone[1][now-'A'] = true ;

        cout << now ;
    }
    cout << '\n' << s.size() ;

    for (int i=0;i<2;i++)
        for (int j=0;j<26;j++)
        if (gone[i][j]) num++ ; // 看經過幾種字母
    cout << '\n' << num ;
    return 0 ;
}
