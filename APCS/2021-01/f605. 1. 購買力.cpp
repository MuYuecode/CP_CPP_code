#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, d, cost = 0, num = 0, now ;
    // cost 琌禣羆肂num 琌潦禦计秖
    cin >> n >> d ;

    for (int i=0;i<n;i++) {
        int max_n = -1, min_n = 101, sum = 0 ;
        // 基程蔼基程坝珇ぱ基羆㎝
        for (int j=0;j<3;j++) {
            cin >> now ;
            sum += now ;
            max_n = max(max_n, now) ; // т程蔼基
            min_n = min(min_n, now) ; // т程基
        }
        if (max_n-min_n >= d) { // 畉禬筁 d(潦禦)
            num++ ;
            cost += sum/3 ; // 潦禦基琌キА
        }
    }
    cout << num << ' ' << cost ;

    return 0 ;
}
