#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    vector<string> V ;
    string s ;
    cin >> s ;

    sort(s.begin(), s.end()) ;

    do {
        V.push_back(s) ;
    } while (next_permutation(s.begin(), s.end())) ;
    cout << V.size() << '\n' ;
    for (string s1: V)
        cout << s1 << '\n' ;

    return 0 ;
}
