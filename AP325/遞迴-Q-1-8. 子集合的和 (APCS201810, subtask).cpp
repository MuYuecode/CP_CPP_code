#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL A[26] ;
LL ans = 0, n, P ;

void rec(int idx, LL sum) {
    if (idx == n) {
        ans = max(sum, ans) ;
        return ;
    }
    rec(idx+1, sum) ; // 不選

    if (sum+A[idx] > P) // 不超過 P 的和
        ans = max(sum, ans) ;
    else
        rec(idx+1, sum+A[idx]) ; // 選
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    cin >> n >> P ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    rec(0, 0) ; // 從頭開始選

    cout << ans << '\n' ;

    return 0 ;
}
