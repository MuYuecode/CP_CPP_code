#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cout.tie(0), cin.tie(0) ;
    int n, m ;
    cin >> n >> m ;

    vector<int> r(m,0) ;
    vector<int> c(n,0) ;
    vector<vector<int>> A(n,r) ;
    vector<vector<int>> B(n,r) ;

    for (int i=0;i<n;i++)
        for (int j=0;j<m;j++)
            cin >> A[i][j] ;

    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            cin >> B[i][j] ;
            r[j] += B[i][j] ;
            c[i] += B[i][j] ;
        }
    }

    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            if ((c[i] + r[j] - B[i][j]) % 2 == 1) {
                A[i][j] = (A[i][j] + 1) % 2 ;
            }
            cout << A[i][j] << ' ' ;
        }
        cout << '\n' ;
    }

    return 0 ;
}
