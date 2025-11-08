#include<bits/stdc++.h>
using namespace std ;
#define FF first
#define SS second

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    set<int> st ;
    map<int, int> dis ;
    int x, n, now ;

    cin >> x >> n ;
    st.insert(0) ;
    st.insert(x) ;
    dis[x] = 1 ;

    for (int i=0;i<n;i++) {
        cin >> now ;

        auto it = st.upper_bound(now) ;
        int after = *it, before = *prev(it) ;

        st.insert(now) ;
        if (--dis[after-before] == 0)
            dis.erase(after-before) ; // 之前的長度

        if (dis.find(after-now) == dis.end()) // 新的長度
            dis[after-now] = 0 ;
        dis[after-now]++ ;

        if (dis.find(now-before) == dis.end()) // 新的長度
            dis[now-before] = 0 ;
        dis[now-before]++ ;

//        cout << "\n" ;
//        for (auto &p: dis)
//            cout << p.FF << ' ' << p.SS << '\n' ;
//        cout << "\n" ;

        cout << (*prev(dis.end())).FF << ' ' ;
    }

    return 0 ;
}
