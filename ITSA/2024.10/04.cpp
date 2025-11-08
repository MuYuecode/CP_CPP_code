#include<bits/stdc++.h>
using namespace std ;
int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    int n ;
    cin >> n ;
    while (n--) {
        string s ;
        cin.ignore() ;
        getline(cin, s) ;
        int m = s.size() ;
        for (int i=0;i<m;i++)
            if (s[i]-'A' < 26 && s[i] >= 'A')
                s[i] = 'a'+s[i]-'A' ;
        vector<int> r(m+1, 1) ;
        string subs ;
        char c ;
        int a, b ;
        while (cin >> c && c != 'E') {
            cin >> a >> b ;
            if (c == 'T') { // OK
                set<char> st ;
                for (int i=a;i<=b;i++)
                    st.insert(s[i]) ;
                cout << st.size() << '\n' ;
            }
            else if (c == 'R') { // OK
                cin >> subs ;
                for (int i=0;i<subs.size();i++)
                    if (subs[i]-'A' < 26 && subs[i] >= 'A')
                        subs[i] = 'a'+subs[i]-'A' ;
                int now = 0 ;
                for (int i=a-1;i<=b-subs.size();i++) {
                    bool suc = true ;
                    for (int j=0;j<subs.size();j++) {
                        if (subs[j] != s[i+j]) {
                            suc = false ;
                            break ;
                        }
                    }
                    if (suc)
                        now++, i = i+subs.size()-1 ;
                }
                cout << now << '\n' ;
            }
            else if (c == 'Q') {
                cin >> subs ;
                for (int i=0;i<subs.size();i++)
                    if (subs[i]-'A' < 26 && subs[i] >= 'A')
                        subs[i] = 'a'+subs[i]-'A' ;
                map<char, int> submp, mp ;
                for (char it: subs) {
                    if (submp.find(it) != submp.end())
                        submp[it]++ ;
                    else
                        submp[it] = 1 ;
                }

                string news = "" ;

                for (int i=a-1;i<b;i++)
                    if (submp.find(s[i]) != submp.end())
                        news += s[i] ;
                int now = 0 ;
                for (int i=0;i<news.size();i++) {
                    mp[news[i]]++ ;
                    if (mp.size() != submp.size())
                        continue ;
                    bool suc = true ;
                    for (auto it: mp) {
                        if (submp[it.first] > it.second) {
                            suc = false ;
                            break ;
                        }
                    }
                    if (suc) {
                        now++ ;
                        for (auto it: mp) {
                            mp[it.first] -= submp[it.first] ;
                        }
                    }
                }
                cout << now << '\n' ;
            }
        }
        cout << "E\n" ;
    }
    return 0 ;
}
