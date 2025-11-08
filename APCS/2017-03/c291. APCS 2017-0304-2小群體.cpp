#include<bits/stdc++.h>
using namespace std ;

int main() {
    int n, ans = 0, idx = 0, t ;

    cin >> n ;
    vector<int> num(n,0) ;
    vector<bool> gone(n,false) ;

    for (int i=0;i<n;i++)
        cin >> num[i] ;

    while (n > idx) {
//        cout << idx << ' ' ;
        t = idx ;
        if (!gone[t]) {
            ans++ ;
            gone[t] = true ;
            while (!gone[num[t]]) {
                gone[num[t]] = true ;
                t = num[t] ;
            }
        }
        idx++ ;
    }

    cout << ans ;

    return 0 ;
}
