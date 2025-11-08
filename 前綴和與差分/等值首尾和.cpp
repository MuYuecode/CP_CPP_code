#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;
    vector<int> A(n), pre(n), suf(n) ; // 计玡后㎝后㎝

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    pre[0] = A[0], suf[n-1] = A[n-1] ;

    for (int i=1;i<n;i++) {
        pre[i] = pre[i-1] + A[i] ;         // 璸衡玡后㎝
        suf[n-i-1] = suf[n-i] + A[n-i-1] ; // 璸衡后㎝
    }

    int idx = n-1, ans = 0 ;

    for (int i=0;i<n && idx >= 0;i++) {
        while (idx >= 0 && pre[i] > suf[idx])
            idx-- ;
        if (idx != -1 && pre[i] == suf[idx])
            ans++ ;
    }
    cout << ans ;

    return 0 ;
}
