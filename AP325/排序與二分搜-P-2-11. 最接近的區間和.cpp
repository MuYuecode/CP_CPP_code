#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, k, psum = 0, v, best = 0 ;
    // 如果要找 sum(A[i:r]) => sum(A[0:r]) - sum(A[0:i-1])
    // => psum (到 r) 代表 sum(A[0:r])
    // => 往前找 psum-k <= sum(A[0:i-1])
    cin >> n >> k ;

    set<int> S({0}) ;

    for (int r=0;r<n;r++) {
        cin >> v ;
        psum += v ; // 前綴和

        auto it = S.lower_bound(psum-k) ;
        // psum-k <= sum(A[0:i-1])

        if (it != S.end())
            best = max(best, psum - *it) ;
        S.insert(psum) ; // 新增 sum(A[0:r])
    }

    cout << best << '\n' ;

    return 0 ;
}
