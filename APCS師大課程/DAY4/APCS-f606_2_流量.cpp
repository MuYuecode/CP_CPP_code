#include<bits/stdc++.h>
using namespace std ;

int send[52][52] = {0} ;
int cost[52][52] = {0} ;
int main() {
    int n, m, k ;
    cin >> n >> m >> k ;

    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            cin >> send[i][j] ;

    int ans = INT_MAX, base[n] = {0} ;

    for (int i=0;i<k;i++) {
        int tmp = 0 ;
        for (int x=0;x<m;x++)
            for (int y=0;y<m;y++)
                cost[x][y] = 0 ;

        for (int j=0;j<n;j++)
            cin >> base[j] ;

        for (int x=0;x<n;x++)
            for (int y=0;y<m;y++)
                cost[base[x]][y] += send[x][y] ;

        for (int x=0;x<m;x++) {
            for (int y=0;y<m;y++) {
                if (x == y) tmp += cost[x][y] ;
                else {
                    if (cost[x][y] <= 1000) tmp += cost[x][y] * 3 ;
                    else tmp += 3000 + (cost[x][y]-1000) * 2 ;
                }
            }
        }
        ans = min(ans, tmp) ;
    }
    cout << ans ;
    return 0 ;
}
