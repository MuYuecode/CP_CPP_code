#include<bits/stdc++.h>
using namespace std;
int grade[30] ;
int main() {
    int n, mm = -1, mx = 101, now ;
    cin >> n ;
    for (int i=0;i<n;i++) cin >> grade[i] ;
    sort(grade,grade+n) ;
    for (int i=0;i<n-1;i++){
        now = grade[i] ;
        cout << now << ' ' ;
        if (now >= 60) mx = min(now,mx) ;
        else mm = max(mm,now) ;
    }
    now = grade[n-1] ;
    cout << now << '\n' ;
    if (now >= 60) mx = min(now,mx) ;
    else mm = max(mm,now) ;
    if (mm == -1) cout << "best case" << '\n' ;
    else cout << mm << '\n' ;
    if (mx == 101) cout << "worst case" ;
    else cout << mx << '\n' ;
    return 0 ;
}
