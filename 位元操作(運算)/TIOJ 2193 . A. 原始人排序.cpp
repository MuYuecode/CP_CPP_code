#include<bits/stdc++.h>
using namespace std ;
typedef tuple<int, int, int> T ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    vector<T> v(n) ;
    for (int i=0;i<n;i++) {
        int x, t, c = 0 ;
        cin >> x ;

        t = x ;
        while (t) {
            if (t & 1) c++ ;
            t >>= 1 ;
        }
        v[i] = make_tuple(c, i, x) ;
    }

    sort(v.begin(), v.end()) ;
    for (int i=0;i<n;i++) {
        cout << get<2>(v[i]) << ' ' ;
    }

    return 0 ;
}
