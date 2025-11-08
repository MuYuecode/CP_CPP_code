#include<bits/stdc++.h>
using namespace std ;

struct loc {
    bool get = false ;
    int x = -1, y = -1 ;
};

char maps[11][11] = {} ;
loc have[26] = {} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    int h, w, n, idx = 0, getnum = 0 ;
    cin >> h >> w >> n ;
    for (int i=0;i<h;i++) {
        for (int j=0;j<w;j++) {
            cin >> maps[i][j] ;
            if (maps[i][j] != '0') {
                getnum++ ;
                idx = maps[i][j] - 'a' ;
                have[idx].get = true ;
                have[idx].x = i, have[idx].y = j ;
            }
        }
    }
    if (getnum < n) cout << "Mission fail." ;
    else {
        for (int i=0;n>0;i++) {
            if (have[i].get) {
                cout << have[i].x << ' ' << have[i].y << '\n' ;
                n-- ;
            }
        }
    }
    return 0 ;
}
