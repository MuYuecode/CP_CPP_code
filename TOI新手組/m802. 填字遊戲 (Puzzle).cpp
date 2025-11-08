#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, x, y, len ;
    char c ;
    string s ;

    cin >> n >> m ;

    vector<char> ctmp(n+1,' ') ;
    vector<vector<char>> v(n+1,ctmp) ; // n*n 的空格

    for (int i=0;i<m;i++) {
        cin >> c >> s >> x >> y ;
        len = s.size() ; // 字串長度
        if (c == 'V') { // 由上到下
            if (y+len > n) { // 超出範圍
                cout << "No" ;
                return 0 ;
            }
            for (int j=0;j<len;j++) { // 填入字母與判斷是否有錯
                if (v[y+j][x] == ' ' || v[y+j][x] == s[j])
                    v[y+j][x] = s[j] ;
                else {
                    cout << "No" ;
                    return 0 ;
                }
            }
        }
        else { // 由左到右
            if (x+len > n) { // 超出範圍
                cout << "No" ;
                return 0 ;
            }
            for (int j=0;j<len;j++) { // 填入字母與判斷是否有錯
                if (v[y][x+j] == ' ' || v[y][x+j] == s[j])
                    v[y][x+j] = s[j] ;
                else {
                    cout << "No" ;
                    return 0 ;
                }
            }
        }
    }
    cout << "Yes" ;

    return 0 ;
}
