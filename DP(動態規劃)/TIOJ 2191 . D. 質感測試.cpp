#include<bits/stdc++.h>
using namespace std ;
#define SS second

// 因為可能有多個點同時被掃到(到原點斜率相同)
// 所以用 map 存同斜率的值

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;


    double x, y, w ;
    map<double, int> mp ;

    for (int i=0;i<n;i++) {
        cin >> x >> y >> w ;
        if (x == 0) mp[INT_MAX] += w ; // 斜率無限大
        else mp[y/x] += w ;
    }

    // nmax 以目前位置為結尾最大總和
    // good 所有區間中最大總和
    // nmin 以目前位置為結尾最小總和
    // bad 所有區間中最小總和
    // sum 所有元素總和
    int good = 0, nmax = 0, bad = 0, nmin = 0, sum = 0 ;


    for (auto& it: mp) {
        nmax = max(nmax, 0) + it.SS ;
        good = max(good, nmax) ;

        nmin = min(nmin, 0) + it.SS ;
        bad  = min(bad, nmin) ;

        sum += it.SS ;
    }

    // 答案會是區間最大或全部-區間最小
    // 全部-區間最小其實是跨越區間終點跟起點的區間和
    // 因為時鐘是圓形，所以起點可以為任何可能
    // 而起點轉一圈到起點才是全部區間
    // 所以有些區間會需要跨越區間終點
    cout << max(good, sum-bad) << '\n' ;
    return 0 ;
}
