#include<bits/stdc++.h>
using namespace std ;

// 此為O(n)解，因為只要判斷區間最大值跟最小值的差，並且是左閉右開
// 所以可以只要記錄區間往右

int p[105] ;

int main() {
    int n ;
    while (cin >> n) {
        for (int i=0;i<n;i++) cin >> p[i] ;
        int ans = 0, nmin = 0, fir , ends ;
        for (int i=1;i<n;i++) {
            if (p[i] - p[nmin] > ans) {
                ans = p[i] - p[nmin] ;
                fir = nmin ;
                ends = i ;
            }

            if (p[i] < p[nmin])
                nmin = i ;
        }

        if (ans == 0) cout << "-1\n" ;
        else cout << fir+1 << ' ' << ends+1 << '\n' ;
    }
    return 0 ;
}
