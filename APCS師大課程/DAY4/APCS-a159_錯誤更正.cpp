#include<bits/stdc++.h>
using namespace std ;

int co[105] ;

int main() {
    ios_base::sync_with_stdio(0) ;
    cin.tie(0) ;
    cout.tie(0) ;

    int n ;
    while (cin >> n && n) {
        int rl = -1, cl = -1 ;
        bool rb = false, cb = false ;
        for (int i=0;i<n;i++) co[i] = 0 ;
        for (int i=0;i<n;i++) {
            int tmp = 0, d ;
            for (int j=0;j<n;j++) {
                cin >> d ;
                tmp += d ;
                co[j] += d ;
            }
            if (tmp % 2 && rl == -1) rl = i ;
            else if (tmp % 2) {
                rb = true ;
            }
        }
        if (rb) cout << "Corrupt\n" ;
        else {
            for (int i=0;i<n;i++) {
                if (co[i] % 2 && cl == -1) cl = i ;
                else if (co[i] % 2) {
                    cb = true ;
                    break ;
                }
            }
//            cout << rl << ' ' << cl << ' ' << rb << ' ' << cb << '\n' ;
            if (rl == -1 && cl == -1) cout << "OK\n" ;
            else if (!(cb) && rl != -1 && cl != -1) cout << "Change bit (" << rl+1 << ',' << cl+1 << ")\n" ;
            else cout << "Corrupt\n" ;
        }
//        cout << '\n' ;
    }
}
