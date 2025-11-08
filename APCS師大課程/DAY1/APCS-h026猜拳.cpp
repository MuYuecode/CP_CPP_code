#include<bits/stdc++.h>
using namespace std;
int y[15] ;
int g[3] = {5,2,0} ;
int main() {
    int f, n, i, now, win=-1 ;
    cin >> f >> n ;
    for (i=0;i<n;i++) cin >> y[i] ;
    int last = -1, ans = n ;
    for (i=0;i<n;i++) {
        cout << f << ' ' ;

        now = y[i] ;
        if (f != now) {
            ans = i+1 ;
            if (now == 0) {
                if (f == 5) {
                    win = 1 ;
                    break ;
                }
                else {
                    win = 0 ;
                    break ;
                }
            }
            if (now == 2) {
                if (f == 0) {
                    win = 1 ;
                    break ;
                }
                else {
                    win = 0 ;
                    break ;
                }
            }
            if (now == 5) {
                if (f == 2) {
                    win = 1 ;
                    break ;
                }
                else {
                    win = 0 ;
                    break ;
                }
            }
        }
        if (last == now) f = g[now%4] ;
        else f = now ;
        last = now ;
    }
    if (win == 1) cout << ": Won at round " << ans ;
    else if (win == 0) cout << ": Lost at round " << ans ;
    else cout << ": Drew at round " << ans ;
    return 0 ;
}
