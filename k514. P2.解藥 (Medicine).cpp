#include<bits/stdc++.h>
using namespace std ;

int per[4] , num[4][11] ;

int main() {
    int n, idx = -1, ans = 0 ;
    bool have = false ;

    for (int i=0;i<4;i++) {
        cin >> per[i] ;
        if (per[i] == 1)
            idx = i ;
    }
    cin >> n ;

    for (int i=0;i<4;i++) {
        for (int j=0;j<n;j++) {
            cin >> num[i][j] ;
        }
    }

    for (int i=0;i<n;i++) {
        int small = num[idx][i], cnt = 1 ;

        for (int j=0;j<4;j++) {
            if (j == idx) continue ;
            for (int k=0;k<n;k++) {
                if (num[j][k] == small * per[j]) {
                    cnt++ ;
                    break ;
                }
            }
        }

        if (cnt == 4) {
            have = true ;
            ans = small ;
        }
    }

    if (have) {
        for (int i=0;i<4;i++) {
            cout << ans*per[i] << ' ' ;
        }
    }
    else
        cout << -1 ;


    return 0 ;
}
