#include<bits/stdc++.h>
using namespace std ;

int main() {
    int n ;
    cin >> n ;

    vector<int> v(n+2), L(n+2), R(n+2) ;
    for (int i=1;i<=n;i++)
        cin >> v[i] ;

    stack<int> stk1, stk2 ; // 左側的 Y 可能、右側的 Y 可能
    stk1.push(0) ;
    stk2.push(n+1) ;
    v[0] = v[n+1] = 1e9 ;
    L[0] = 0 ;
    R[n+1] = n+1 ;

    for (int i=1;i<=n;i++) { // 找各點兩側 Y
        while (!stk1.empty() && v[i] > v[stk1.top()]) // 左側
            stk1.pop() ;
        L[i] = stk1.top()+1 ;
        stk1.push(i) ;

        while (!stk2.empty() && v[n-i+1] > v[stk2.top()]) // 右側
            stk2.pop() ;
        R[n-i+1] = stk2.top()-1 ;
        stk2.push(n-i+1) ;
    }

    int ans = 0 ;
    for (int i=1;i<=n;i++) { // 計算答案
        ans += (R[i] - L[i] + 1) * v[i] ;
//        cout << ans << ' ' ;
    }

    cout << ans ;

    return 0 ;
}
