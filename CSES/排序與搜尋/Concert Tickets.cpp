#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m, now ;
    cin >> n >> m ;

    multiset<int> ms ; // 排序 + 多個元素
    for (int i=0;i<n;i++) {
        cin >> now ;
        ms.insert(now) ;
    }
    for (int i=0;i<m;i++) {
        cin >> now ;
        auto it = ms.upper_bound(now) ; // 一定能 > now => 往前一個 <= now

        if (it == ms.begin())
            cout << "-1\n" ;
        else {
            cout << *prev(it) << '\n' ;
            ms.erase(prev(it)) ;
        }
    }

    return 0 ;
}
