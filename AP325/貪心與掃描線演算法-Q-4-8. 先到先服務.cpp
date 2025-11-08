#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;
    cin >> n >> m ;

    priority_queue<LL> pq ;
    for (int i=0;i<m;i++) // 每個櫃台一開始都沒人
        pq.push(0) ;

    LL t, ans = 0 ;

    for (int i=0;i<n;i++) { // 依序分配就可以避免晚到先做
        cin >> t ;
        t = -t + pq.top() ; // 找最快的通道
        pq.pop() ;
        ans = min(ans, t) ; // 比較最長時間
        pq.push(t) ;
    }

    cout << -ans << '\n' ;

    return 0 ;
}
