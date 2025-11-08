#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int main() {
    speed
    int n, k ;
    while (cin >> n >> k) {
        vector<int> v ;
        for (int i=1;i<=n;i++)
            v.push_back(i) ;
        int idx = 0 ;
        while (v.size()>1) {
            idx = (idx+k-1) % v.size() ;
            v.erase(v.begin()+idx) ;
        }
        cout << v[0] << '\n' ;
    }
    return 0 ;
}
