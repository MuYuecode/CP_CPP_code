#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, x ;
    cin >> n ;
    vector<int> LIS ;
    for (int i=0;i<n;i++) {
        cin >> x ;
        auto idx = lower_bound(LIS.begin(), LIS.end(), x) ;
        if (idx == LIS.end()) LIS.push_back(x) ;
        else *idx = x ;
    }

    cout << LIS.size() << '\n' ;
    return 0 ;
}
