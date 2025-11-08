#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, ans = 0 ;
    int mm[4][2] = {1,0, -1,0, 0,1, 0,-1} ;
    cin >> n ;

    vector<string> G(n) ;

    for (int i=0;i<n;i++)
        cin >> G[i] ;

    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            if (G[i][j] == '0') {
                ans++ ;
                queue<Pii> que ;
                que.push({i, j}) ;

                G[i][j] = '1' ;
                while (!que.empty()) {
                    Pii now = que.front() ;
                    que.pop() ;

                    for (int k=0;k<4;k++) {
                        int nx = now.FF+mm[k][0], ny = now.SS+mm[k][1] ;

                        if (nx>=0 && nx<n && ny>=0 && ny<n && G[nx][ny] == '0') {
                            G[nx][ny] = '1' ;
                            que.push({nx, ny}) ;
                        }
                    }
                }
            }
        }
    }

    cout << ans << '\n' ;

    return 0 ;
}
