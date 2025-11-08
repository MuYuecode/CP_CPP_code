#include<bits/stdc++.h>
using namespace std ;

struct pos{int r, c ;} ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cout.tie(0) ;
    char c ;
    int n ;
    cin >> c >> n ;
    char code[n] ;
    pos chess[n][17] ;
    int bg[n] = {0}, rcnt[n][4] = {0}, ccnt[n][4] = {0} ;
    int md[n] = {0}, sd[n] = {0}, p ; // ¹ï¨¤½u¬ö¿ý

    for (int i=0;i<n;i++) {
        cin >> code[i] ;
        for (int j=0;j<4;j++) {
            for (int k=0;k<4;k++) {
                cin >> p ;
                chess[i][p].r = j ;
                chess[i][p].c = k ;
            }
        }
    }

    bool bin = false ;
    cin >> c ;

    while (!bin) {
        cin >> p ;
        cout << p << ' ' ;
        for (int i=0;i<n;i++) {
            int r = chess[i][p].r, c = chess[i][p].c ;
            if (++rcnt[i][r] == 4) {
                bin = true ;
                bg[i] = 1 ;
                continue ;
            }
            if (++ccnt[i][c] == 4) {
                bin = true ;
                bg[i] = 1 ;
                continue ;
            }

            if (r == c) md[i]++ ;
            if (md[i] == 4) {
                bin = true ;
                bg[i] = 1 ;
                continue ;
            }

            if ((r+c) == 3) sd[i]++ ;
            if (sd[i] == 4) {
                bin = true ;
                bg[i] = 1 ;
                continue ;
            }
        }
    }

    for (int i=0;i<n;i++)
        if (bg[i]) cout << code[i] << ' ' ;
    return 0 ;
}
