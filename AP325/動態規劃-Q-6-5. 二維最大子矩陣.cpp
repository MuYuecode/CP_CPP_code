#include<bits/stdc++.h>
using namespace std ;

int A[205][205] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int m, n ;
    cin >> m >> n ;

    for (int i=0;i<m;i++)
        for (int j=0;j<n;j++)
            cin >> A[i][j] ;


    for (int i=0;i<m;i++) // 前綴和
        for (int j=1;j<n;j++)
            A[i][j] += A[i][j-1] ;

    int ans = INT_MIN ;

    for (int i=0;i<n;i++) {
        for (int j=i;j<n;j++) {
            int sum = 0 ;

            for (int k=0;k<m;k++) {
                if (i > 0) // 可以往左邊找子陣列
                    sum += A[k][j] - A[k][i - 1] ;
                else // 沒辦法往左邊找子陣列
                    sum += A[k][j] ;
                ans = max(ans, sum) ;
                if (sum < 0) sum = 0 ;
            }
        }
    }

    cout << ans << '\n' ;

    return 0 ;
}
