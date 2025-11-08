#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;
    // 97 122 65 90
//    cout << (int)'a' << ' ' << (int)'z' << ' ' << (int)'A' << ' ' << (int)'Z' ;
    string s ;
    cin >> s ;

    map <char, int> m ;

    bool had[60] = {} ; // all false

    int lens = s.size(), idx = 1 ;
    for (int i=lens-1;i>=0;i--) {
        char now = s[i] ;
        if (!had[(now-'A')]) {
            m[now] = idx++ ;
            had[(now-'A')] = true ;
        }
    }

    for (auto &i:m) cout << idx - i.second ;
    return 0 ;
}
