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

    for (int i=1;i<m;i++) // 最左邊的路徑只有一條(一路向下)
        A[i][0] += A[i-1][0] ;

    for (int i=1;i<n;i++) // 最上邊的路徑只有一條(一路向右)
        A[0][i] += A[0][i-1] ;

    for (int i=1;i<m;i++) // 計算其他格子
        for (int j=1;j<n;j++)
            A[i][j] += max(A[i-1][j], A[i][j-1]) ;

    cout << A[m-1][n-1] << '\n' ;

    return 0 ;
}
