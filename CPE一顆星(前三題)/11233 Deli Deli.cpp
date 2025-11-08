#include<bits/stdc++.h>
using namespace std ;

int main() {
//    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    map<string, string> mp ;
    string s1, s2 ;
    int L, N ;
    cin >> L >> N ;

    for (int i=0;i<L;i++) {
        cin >> s1 >> s2 ;
        mp[s1] = s2 ;
    }

    for (int i=0;i<N;i++) {
        cin >> s1 ;
        int m = s1.size() ;
        char c1 = s1[m-2], c2 = s1[m-1] ;
        if (mp.find(s1) != mp.end())
            cout << mp[s1] << '\n' ;
        else if (c2 == 'y' && c1 != 'a' && c1 != 'e' && c1 != 'i' && c1 != 'o' && c1 != 'u') {
            for (int j=0;j<m-1;j++)
                cout << s1[j] ;
            cout << "ies\n" ;
        }
        else if (c2 == 'o' || c2 == 's' || c2 == 'x')
            cout << s1 << "es\n" ;
        else if ((c1 == 'c' || c1 == 's') && c2 == 'h')
            cout << s1 << "es\n" ;
        else
            cout << s1 << "s\n" ;
    }

    return 0 ;
}
