#include<bits/stdc++.h>
using namespace std ;

int num[105] = {} ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int s, n ;
    vector<int> dgt ;

    while (cin >> s) {
        if (s == -1) break ;
        cin >> n ;
        dgt.push_back(s) ;
        num[s] = n ;
    }

    while (cin >> s) {
        if (s == -1) break ;
        cin >> n ;
        if (!num[s])
            dgt.push_back(s) ;
        num[s] += n ;
    }

    sort(dgt.begin(),dgt.end()) ;

    for (int it:dgt)
        cout << it << ' ' << num[it] << '\n' ;

    return 0 ;
}
