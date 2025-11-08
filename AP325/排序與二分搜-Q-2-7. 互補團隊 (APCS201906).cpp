#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int m, n, ans = 0 ;
    cin >> m >> n ;

    string s ;
    set<int> st ;
    int ff = (1<<m) - 1 ;

    for (int i=0;i<n;i++) {
        cin >> s ;
        int len = s.size(), tmp = 0 ;
        for (int j=0;j<len;j++)
            tmp = tmp | 1 << (s[j] - 'A') ;
        if (st.find(ff-tmp) != st.end())
            ans++ ;
        else
            st.insert(tmp) ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
