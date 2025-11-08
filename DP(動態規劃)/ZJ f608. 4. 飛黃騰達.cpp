#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

Pii p[10000001] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;
    for (int i=0;i<n;i++)
        cin >> p[i].FF >> p[i].SS ;

    sort(p, p+n) ; // 這樣 x 就可以照順序排

    vector<int> LIS ; // 只存放 y 因為 x 已經排好了
    for (int i=0;i<n;i++) {
        auto idx = upper_bound(LIS.begin(), LIS.end(), p[i].SS) ;
        if (idx == LIS.end()) LIS.push_back(p[i].second) ;
        else *idx = p[i].SS ;
    }

    cout << LIS.size() << '\n' ;
    return 0 ;
}
