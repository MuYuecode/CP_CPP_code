#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;
    for (int i=0;i<n;i++) {
        int m, root ;
        cin >> m ;
        vector<int> fas(m, -1) ;
        vector<bool> have_son(m,false) ;
        for (int j=0;j<m;j++) {
            char tmp ;
            int fa, son ;
            cin >> son >> tmp >> fa ;
            have_son[fa] = true ; // 某點有子節點
            if (fa == 99) {
                root = son ;
                continue ;
            }
            fas[son] = fa ;
//            cout << son << ": " << fas[son] << '\n' ;
        }

        for (int j=0;j<m;j++) {
//            cout << j << ": " << have_son[j] << '\n' ;
            if (!have_son[j]) { // 沒有子節點就是葉
                cout << j << ":" ;
                int now = j ;
                vector<int> asnt ;
                while (fas[now] != -1 && fas[now] != root) {
//                    cout << now << ": " << fas[now] << '\n' ;
                    asnt.push_back(fas[now]) ;
                    now = fas[now] ;
                }
                if (asnt.empty())
                    cout << "N\n" ;
                else {
                    int len = asnt.size() ;
                    cout << "{" ;
                    for (int k=0;k<len;k++) {
                        if (k != len-1)
                            cout << asnt[k] << ',' ;
                        else
                            cout << asnt[k] ;
                    }
                    cout << "}\n" ;
                }
            }
        }
        if (i != n-1) cout << '\n' ;
    }

    return 0 ;
}
