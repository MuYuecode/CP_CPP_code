#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    float h, u, d, f ; // 井高、白天爬、晚上滑、疲勞比
    while (cin >> h >> u >> d >> f && h) {
        int idx = 0 ;
        double now = 0, cnt = u*f / 100 ;

        while (true) {
            idx++ ;
            if (u > 0)
                now += u ;
            if (now > h) {
                cout << "success on day " << idx << '\n' ;
                break ;
            }
            now -= d ;
            if (now < 0) {
                cout << "failure on day " << idx << '\n' ;
                break ;
            }
            u -= cnt ;
        }
    }

    return 0 ;
}
