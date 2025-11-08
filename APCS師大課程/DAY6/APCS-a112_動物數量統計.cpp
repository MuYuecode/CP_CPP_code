#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

struct animal {
    string name ;
    int num ;
};

struct location {
    string name ;
    vector<animal> ani ;
};

vector<location> loc ;

void ins(string a, int n, string p) {
    for (auto &i:loc) {
        if (i.name == p) {
            for (auto &j:i.ani) {
                if (j.name == a) {
                    j.num += n ;
                    return ;
                }
            }
            i.ani.push_back({a,n}) ;
            return ;
        }
    }
    loc.push_back({p,{{a,n}}}) ;
    return ;
}

int main() {
    speed
    int N, n ;
    cin >> N ;
    string a, p ;

    while (N--) {
        cin >> a >> n >> p ;
        ins(a,n,p) ;
    }

    for (auto i:loc) {
        cout << i.name << ':' << i.ani[0].name << ' ' << i.ani[0].num ;
        for (int j=1;j<i.ani.size();j++) {
            cout << ',' << i.ani[j].name << ' ' << i.ani[j].num ;
        }
        cout << '\n' ;
    }

    return 0 ;
}
