#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    vector<vector<int>> P(n, vector<int> (n)) ;

    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            cin >> P[i][j] ;
            if (P[i][j] == -1)
                P[i][j] = 1e7 ;
        }
    }

    for (int k=0;k<n;k++)
        for (int i=0;i<n;i++)
            for (int j=0;j<n;j++)
                P[i][j] = min(P[i][j], P[i][k]+P[k][j]-50) ;
//    for (int i=0;i<n;i++) {
//        for (int j=0;j<n;j++)
//            cout << P[i][j] << ' ' ;
//        cout << '\n' ;
//    }
    int x, y ;
    cin >> x >> y ;
    cout << P[x-1][y-1] << '\n' ;

    return 0 ;
}
