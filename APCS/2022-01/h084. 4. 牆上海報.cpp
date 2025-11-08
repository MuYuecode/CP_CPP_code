#include<bits/stdc++.h>
using namespace std ;

int n, k ;
vector<int> high, width ;

bool check(int m) {
    int cnt = 0, idx = 0 ;
    // cnt 目前寬度、目前處理第 idx 個海報

    for (int i: high) {
        if (idx == k) break ; // 貼完所有海報
        if (i >= m) cnt++ ; // 比 m 高就能貼海報
        else {
            cnt = 0 ; // 貼海報可能破碎
            continue ;
        }
        if (cnt == width[idx]) { // 可以貼的海報+1
            idx++ ; // 處理下一張海報
            cnt = 0 ;
        }
    }

    return idx == k ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int L = -1, R = 0 ;
    cin >> n >> k ;
    high.resize(n), width.resize(k) ;

    for (int i=0;i<n;i++) {
        cin >> high[i] ;
        if (R <= high[i])
            R = high[i]+1 ;
    }

    for (int i=0;i<k;i++)
        cin >> width[i] ;

    while (R-L > 1) { // 二分搜
        int m = (R+L) / 2 ;
        if (check(m)) // 通過
            L = m ;
        else
            R = m ;
    }

    cout << L << '\n' ;
    return 0 ;
}
