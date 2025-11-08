#include<bits/stdc++.h>
using namespace std ;

int Q[51][51], QS[51][51] ;
// QS[x][y] ┮Τ眖カ x カ y 瑈秖羆㎝

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, k, sum, ans = INT_MAX ;
    cin >> n >> m >> k ;
    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            cin >> Q[i][j] ;

    for (int i=0;i<k;i++) {
        sum = 0 ;             // ﹍てよ瑈秖禣ノ羆㎝
        for (int u=0;u<m;u++) // ﹍てよ瑈秖
            for (int v=0;v<m;v++) // 琌カカ┮常琌 m
                QS[u][v] = 0 ;

        for (int j=0, tmp;j<n;j++) {
            cin >> tmp ;
            for (int c=0;c<m;c++)
                QS[tmp][c] += Q[j][c] ; // 狝竟常肚癳瑈秖カ
        }

        for (int u=0;u<m;u++) { // 琌カカ┮常琌 m
            for (int v=0;v<m;v++) {
                if (u == v)  // u == v
                    sum += QS[u][v] ;
                else {      // u != v
                    if (QS[u][v] <= 1000) // 1000 ず
                        sum += QS[u][v]*3 ;
                    else                  // 1000 
                        sum += (QS[u][v]-1000)*2+3000 ;
                }
            }
        }
//        cout << "sum: " << sum << '\n' ;
        ans = min(ans, sum) ; // т程
    }

    cout << ans ;

    return 0 ;
}
