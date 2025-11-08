#include<bits/stdc++.h>
using namespace std ;

// 用陣列表示八個方向的位移，還有對應的符號

int mm[8][2] = {{-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1}} ;
char sym[9] = {'\\','|','/','-','-','/','|','\\','X'} ;

int main() {

    int r ;

    while (cin >> r) {
        r = 2*r-1 ;
        vector <char> v1(r,'#') ;
        vector <vector <char>> v(r,v1) ;
        int n ;
        cin >> n ;

        int x, y ;
        for (int i=0;i<n;i++) {
            cin >> x >> y ;
            v[2*x][2*y] = '&' ;
        }

        for (int i=0;i<r;i++) {
            for (int j=0;j<r;j++) {
                if (v[i][j] == '&') {
                    for (int k=0;k<8;k++) {
                        int nx = i + mm[k][0]*2, ny = j + mm[k][1]*2 ;

                        if (nx >= 0 && nx < r && ny >= 0 && ny < r) {
                            if (v[nx][ny] == '&') {
                                nx -= mm[k][0] ;
                                ny -= mm[k][1] ;

                                if (v[nx][ny] == '#') v[nx][ny] = sym[k] ;
                                else if (v[nx][ny] == '\\' && k != 0 && k != 7)
                                    v[nx][ny] = sym[8] ;
                                else if (v[nx][ny] == '/' && k != 2 && k != 5)
                                    v[nx][ny] = sym[8] ;
                            }
                        }
                    }
                }
            }
        }
        for (int i=0;i<r;i++) {
            for (int j=0;j<r;j++) {
                cout << v[i][j] ;
            }
            cout << '\n' ;
        }
    }
    return 0 ;
}
