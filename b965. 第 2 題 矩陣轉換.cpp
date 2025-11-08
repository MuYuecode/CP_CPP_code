#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0) ;
    cin.tie(0), cout.tie(0) ;

    int r, c, m, t ;
    while (cin >> r >> c >> m) { // 3 2 3
        vector<int> k(m,0) ;
        vector<int> tmp(11,0) ;
        vector<vector<int>> A1(11,tmp) ;
        vector<vector<int>> A2(11,tmp) ;

        for (int i=0;i<r;i++)
            for (int j=0;j<c;j++)
                cin >> A1[i][j] ;
        for (int i=0;i<m;i++)
            cin >> k[i] ;

        reverse(k.begin(),k.end()) ; // 0 是旋轉 1 是翻轉

        for (auto it:k) {
            if (it == 0) {
                for (int i=0;i<c;i++) {
                    for (int j=0;j<r;j++) {
                        A2[i][j] = A1[j][c-i-1] ;
                    }
                }
                A1 = A2 ;
                t = r ;
                r = c ;
                c = t ;
            }
            else {
                for (int i=0;i<r;i++) {
                    for (int j=0;j<c;j++) {
                        A2[r-i-1][j] = A1[i][j] ;
                    }
                }
                A1 = A2 ;
            }
        }

        cout << r << ' ' << c << '\n' ;
        for (int i=0;i<r;i++) {
            for (int j=0;j<c-1;j++) {
                cout << A1[i][j] << ' ' ;
            }
            cout << A1[i][c-1] << '\n' ;
        }
    }

    return 0 ;
}
