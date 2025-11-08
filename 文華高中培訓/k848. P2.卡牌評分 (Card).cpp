#include<bits/stdc++.h>
using namespace std ;

#define v vector<int>

int main() {
    int n ;
    while (cin >> n) {
        int a, d, h ;
        v point(n,0) ;
        v ara(n,0) ;
        v ard(n,0) ;
        v arh(n,0) ;
        for (int i=0;i<n;i++) {
            cin >> a >> d >> h ;
            ara[i] = a ;
            ard[i] = d ;
            arh[i] = h ;
        }
        int ma, md, mh ;
        ma = *max_element(ara.begin(),ara.end()) ;
        md = *max_element(ard.begin(),ard.end()) ;
        mh = *max_element(arh.begin(),arh.end()) ;

//        cout << ma << ' ' << md << ' ' << mh << '\n' ;

        for (int i=0;i<n;i++) {
            if (ara[i] == ma) point[i] += 1 ;
            if (ard[i] == md) point[i] += 1 ;
            if (arh[i] == mh) point[i] += 1 ;
        }

        int ans = -1, idx = -1 ;
        for (int i=0;i<n;i++) {
            if (point[i] > ans) {
                idx = i+1 ;
                ans = point[i] ;
            }
        }
        cout << idx << '\n' ;
    }
    return 0 ;
}
