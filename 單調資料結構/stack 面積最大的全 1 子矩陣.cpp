#include<bits/stdc++.h>
using namespace std ;

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    int n, m ;
    cin >> n >> m ;

    vector<int> tmp(m+2, 0) ;
    vector<vector<int>> v(n+2, tmp) ;
    for (int i=1;i<=n;i++) {
        for (int j=1;j<=m;j++) {
            cin >> v[i][j] ;
            if (v[i][j] == 1)
                v[i][j] += v[i-1][j] ;
        }
    }

    int ans = 0 ;
    for (int k=1;k<=n;k++) {
        vector<int> L(tmp), R(tmp) ;
        stack<int> stk1, stk2 ; // 左側的 Y 可能、右側的 Y 可能
        stk1.push(0) ;
        stk2.push(m+1) ;
        v[k][0] = v[k][m+1] = -1 ;

        for (int i=1;i<=m;i++) { // 左側 Y
            while (!stk1.empty() && v[k][stk1.top()] >= v[k][i])
                stk1.pop() ;
            L[i] = stk1.top()+1 ;
            stk1.push(i) ;
        }
        for (int i=m;i>=1;i--) { // 右側 Y
            while (!stk2.empty() && v[k][stk2.top()] >= v[k][i])
                stk2.pop() ;
            R[i] = stk2.top()-1 ;
            stk2.push(i) ;
        }

        int now = 0 ; // 找出此行最大的數值
        for (int i=1;i<=m;i++) {
            now = max(now, (R[i]-L[i]+1) * v[k][i]) ;
        }
        ans = max(ans, now) ;
//        cout << ans << ' ' ;
    }

    cout << ans ;

    return 0 ;
}
