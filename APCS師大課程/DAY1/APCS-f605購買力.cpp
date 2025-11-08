#include<bits/stdc++.h>
using namespace std;
int main() {
    int n, d, ans, tmp, mm, mx, num=0, cost=0 ;
    cin >> n >> d ;
    for (int i=0;i<n;i++) {
        cin >> tmp ;
        ans = tmp ;
        mx = tmp, mm = tmp ;
        for (int j=0;j<2;j++) {
            cin >> tmp ;
            ans += tmp ;
            mx = max(mx, tmp) ;
            mm = min(mm, tmp) ;
        }
        if ((mx-mm) >= d) {
            cost += ans / 3 ;
            num ++ ;
        }
    }
    cout << num << ' ' << cost ;
    return 0 ;
}
