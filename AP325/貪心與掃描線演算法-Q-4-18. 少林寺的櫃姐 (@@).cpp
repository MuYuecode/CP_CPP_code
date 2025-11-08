#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL D ;
int A[100005], n ;

bool cost(int m) {
    priority_queue<LL> pq ;

    for (int i=0;i<m;i++) // 每個櫃台一開始都沒人
        pq.push(0) ;

    LL t, ans = 0 ;

    for (int i=0;i<n;i++) { // 依序分配就可以避免晚到先做
        t = (LL)-A[i] + pq.top() ; // 找最快的通道
        pq.pop() ;
        ans = min(ans, t) ; // 比較最長時間(因是負數所以比最小)
        pq.push(t) ;
    }

//    cout << m << ' ' << -ans << '\n' ;
    if (-ans <= D) // 在所需時間內
        return true ;
    return false ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cin >> n >> D ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    int len = 0 ; // jump 二分搜
    for (int jp=n/2;jp>0;jp/=2)
        while((len+jp) < n && !cost(len+jp))
            len += jp ;

    cout << len+1 << '\n' ;

    return 0 ;
}
