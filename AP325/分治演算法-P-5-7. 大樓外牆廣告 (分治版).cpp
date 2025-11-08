#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL h[100005] ;

LL rect(int s, int t) {

    if (s >= t) return 0 ;
    if (s+1 == t) return h[s] ;

    int mid = min_element(h+s, h+t) - h ; // 從最小值往左右切 => 最後剩下高的建築物
    LL max_rect = (t-s) * h[mid] ;

    max_rect = max(max_rect, rect(s, mid)) ; // 左端
    max_rect = max(max_rect, rect(mid+1, t)) ; // 右端

    return max_rect ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++)
        cin >> h[i] ;

    cout << rect(0, n) << '\n' ;

    return 0 ;
}
