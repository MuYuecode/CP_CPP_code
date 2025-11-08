#include<bits/stdc++.h>
using namespace std ;

int A[11][101], B[11][101] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int s, t, n, m, r, sum = 0, ans = INT_MAX, num = 0 ;

    cin >> s >> t >> n >> m >> r ;

    for (int i=0;i<s;i++) { // 輸入陣列 A 跟計算 A 總合
        for (int j=0;j<t;j++) {
            cin >> A[i][j] ;
            sum += A[i][j] ;
        }
    }
//    cout << "Asum: " << sum << "\n\n" ;

    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            cin >> B[i][j] ;  // 輸入陣列 B

    for (int i=0;i<=n-s;i++) { // i 是子矩陣的 x 範圍
        for (int j=0;j<=m-t;j++) { // j 是子矩陣的 y 範圍
            int tmp = 0, dis = 0 ; // 總和跟距離
//            cout << "x: " << i << ", y: " << j ;
            for (int nx=i;nx<i+s;nx++) { // 目前的子矩陣 x
                for (int ny=j;ny<j+t;ny++) { // 目前的子矩陣 y
                    if (B[nx][ny] != A[nx-i][ny-j]) // 不同
                        dis++ ;        // 距離+1
                    tmp += B[nx][ny] ; // 總和計算
                }
            }
//            cout << ", tmp: " << tmp << ", dis: " << dis << '\n' ;
            if (dis <= r) { // 距離不超過題目要求
                num++ ;
                ans = min(ans, abs(tmp - sum)) ;
            }
        }
    }
    cout << num << '\n' ;
    if (!num) // 找不到要求的子矩陣
        cout << -1 ;
    else
        cout << ans ;

    return 0 ;
}
