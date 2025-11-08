#include<bits/stdc++.h>
using namespace std ;
typedef long long ll ;

long long deal(string ter) {
    string s ;
    ll ways = 1, w = 0 ;
    while (cin >> s) {
        if (s == ter) break ;
        if (s == "IF") {
            w = deal("ELSE") ;    // 判斷這個if區塊有多少可能
            w += deal("END_IF") ; // 判斷else有多少可能
            ways *= w ;           // 不屬於同一父區塊的可能的相乘
        }
    }
    return ways ;
}



int main() {
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n ;
    cin >> n ;
    for (int i=0;i<n;i++) {
        cout << deal("ENDPROGRAM") << '\n' ;
    }
    return 0 ;
}
