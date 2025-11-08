#include<bits/stdc++.h>
using namespace std ;

int main() {
    int n, m, t ;
    cin >> n >> m >> t ;
    int A[502][502] = {0} ;
    while (t--) {
        int x1, y1, x2, y2, dx, dy ;
        cin >> x1 >> y1 >> x2 >> y2 ;
        dx = (x1 == x2)? 0 :(x2-x1)/abs(x2-x1) ;
        dy = (y1 == y2)? 0 :(y2-y1)/abs(y2-y1) ;

        for (int r=y1,c=x1;!(r == y2 && c == x2);r+=dy,c+=dx)
            A[r][c] = 1 ;
        A[y2][x2] = 1 ;

    }

    int sums = 0 ;
    for (int i=1;i<=m;i++)
        for (int j=1;j<=n;j++)
            sums += A[i][j] ;
    cout << sums ;
    return 0 ;
}
