#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    set<int> st ;
    multiset<int> dis ;
    int x, n, now ;

    cin >> x >> n ;
    st.insert(0) ; // 兩邊點
    st.insert(x) ;
    dis.insert(x) ; // 原本的距離就是 n

    for (int i=0;i<n;i++) {
        cin >> now ;

        auto it = st.upper_bound(now) ;
        int after = *it, before = *prev(it) ;

        st.insert(now) ; // 新的點
        dis.erase(dis.find(after-before)) ; // 之前的長度
        dis.insert(after-now) ; // 新的兩段長度
        dis.insert(now-before) ;

        cout << *prev(dis.end()) << ' ' ;
    }

    return 0 ;
}
