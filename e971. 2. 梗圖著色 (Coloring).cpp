#include<bits/stdc++.h>
using namespace std ;

int main() {
    int m, n ;
    cin >> m >> n ;
    vector<int> r1(n,0) ;
    vector<int> c(m,0) ;
    vector<vector<int>> maps(m,r1) ;

    for (int i=0;i<m;i++) {
        for (int j=0;j<n;j++) {
            cin >> maps[i][j] ;
            c[i] += maps[i][j] ;
        }
//        cout << c[i] << ' ' ;
    }

    for (int i=0;i<m;i++) {

        int idx = 0 ;
        bool b = false ;
        while (c[i] >= 2) {
            if (maps[i][idx] == 1 && !b) {
                b = true ;
            }
            else if (b && maps[i][idx] == 0) {
                maps[i][idx] = 1 ;
            }
            else if (b && maps[i][idx] == 1) {
                c[i] -= 2 ;
                b = false ;
            }
            idx++ ;
        }
    }

    for (int i=0;i<m;i++) {
        for (int j=0;j<n;j++) {
            cout << maps[i][j] << ' ' ;
        }
        cout << '\n' ;
    }

    return 0 ;
}
