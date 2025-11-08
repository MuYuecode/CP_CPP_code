#include<bits/stdc++.h>
using namespace std ;

struct pos {int r, c ;} ;

int main() {
    string s[2] = {"abcdefghijklmnoprstuvwxyz", "EXAMPLBCDFGHIJKNORSTUVWYZ"} ;
    char decode[2][5][5] ;
    map <char, pos> mp ;
    for (int i=0;i<2;i++) {
        for (int j=0;j<5;j++) {
            for (int k=0;k<5;k++) {
                decode[i][j][k] = s[i][j*5+k] ;
                mp[s[i][j*5+k]].r = j ;
                mp[s[i][j*5+k]].c = k ;
            }
        }
    }

    int n ;
    string str ;
    cin >> n >> str ;
    int mode = (str[0] >= 'a')? 1 : 0 ;

    for (int i=n-1;i>0;i-=2) {
        int r1 = mp[str[i]].r ;
        int c1 = mp[str[i]].c ;
        int r2 = mp[str[i-1]].r ;
        int c2 = mp[str[i-1]].c ;
        cout << decode[mode][r1][c2] << decode[mode][r2][c1] ;
    }
    return 0 ;
}
