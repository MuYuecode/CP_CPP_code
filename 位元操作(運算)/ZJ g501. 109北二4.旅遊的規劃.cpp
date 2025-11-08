#include<bits/stdc++.h>
using namespace std ;

int tra[4][12] = {{1, 2, 3, 5, 6,  8, 11, 13, 17, 21, 22,  0},
                  {2, 3, 5, 7, 8, 13, 16, 17, 21, 22, 24,  0},
                  {1, 3, 5, 6, 7, 15, 16, 17, 22, 23, 24, 25},
                  {2, 4, 5, 7, 8, 15, 17, 21, 23, 25,  0,  0}} ;
bool used[26] ;
int vis[4] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    for (int i=0;i<4;i++)
        for (int j=0;j<12;j++)
            vis[i] |= (1 << tra[i][j]) ;

    int h, n ;
    cin >> h >> n ;

    if (n > 12) {
        cout << "0\n" ;
        return 0 ;
    }


    for (int i=1;i<=n;i++)
        used[i] = true ;

    int ans = 0 ;
    do {            // 列舉出所有可能
        int v = 0 ;
        for (int i=1;i<=25;i++) {
            if (used[i])
                v |= (1 << i) ;
        }

        if (((v & vis[0]) == v) + ((v & vis[1]) == v) + ((v & vis[2]) == v) + ((v & vis[3]) == v) >= h)
            ans++ ;
    } while (prev_permutation(used+1, used+26)) ;

    cout << ans << "\n" ;
    return 0 ;
}
