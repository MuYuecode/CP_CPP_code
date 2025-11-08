#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int main() {
    speed

    string s ;
    while (cin >> s && s != "#") {
        stack <string> pile[52] ;
        vector <int> v ;
        v.push_back(0) ;
        pile[0].push(s) ;

        for (int i=1;i<52;i++) {
            cin >> s ;
            v.push_back(i) ;
            pile[i].push(s) ;
        }

        for (int i=1;i<v.size();i++) {
            int L1 = i-1, L3 = i-3 ;
            if (L3 >= 0 && (pile[v[i]].top()[0] == pile[v[L3]].top()[0] || pile[v[i]].top()[1] == pile[v[L3]].top()[1])) {
                pile[v[L3]].push(pile[v[i]].top()) ;
                pile[v[i]].pop() ;
                if (pile[v[i]].empty())
                    v.erase(v.begin()+i) ;
                i = L3-1 ;
                continue ;
            }
            if (L1 >= 0 && (pile[v[i]].top()[0] == pile[v[L1]].top()[0] || pile[v[i]].top()[1] == pile[v[L1]].top()[1])) {
                pile[v[L1]].push(pile[v[i]].top()) ;
                pile[v[i]].pop() ;
                if (pile[v[i]].empty())
                    v.erase(v.begin()+i) ;
                i = L1-1 ;
                continue ;
            }
        }
        if (v.size() == 1) s = "pile" ;
        else s = "piles" ;

        cout << v.size() << " " << s << " remaining:" ;
        for (auto i:v) cout << " " << pile[i].size() ;
        cout << "\n" ;
    }

    return 0 ;
}
