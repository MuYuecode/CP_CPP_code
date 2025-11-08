#include<bits/stdc++.h>
using namespace std ;

int P[50005], n, k ;

bool enough(int r) {
    int nseg = k, endline = -1 ;
    for (int i=0;i<n;i++) {
        if (P[i] <= endline) continue ;
        if (nseg == 0) return false ;

        nseg-- ;
        endline = P[i] + r ;
    }
    return true ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    // 比如 1,3,4,5,7,9 ， k = 3
    // 此時直徑為 2 => 1~3 => 4~6 => 7~9 故成立
    // 策略就是直徑為 len 從目前最左邊未被涵蓋到的點當作直徑最左邊
    // 所以上述才從 1 作為左端接著以 4 作為左端 後面以此類推

    cin >> n >> k ;

    for (int i=0;i<n;i++)
        cin >> P[i] ;

    sort(P, P+n) ;

    int len = 0, L = P[n-1] - P[0] ;

    for (int jp=L/2;jp>0;jp/=2) // 找最低標準的長度
        while (len+jp<L && !enough(len+jp))
            len += jp ;

    cout << len+1 << '\n' ;

    return 0 ;
}
