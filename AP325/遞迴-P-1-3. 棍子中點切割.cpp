#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL cp[50010] ;

LL cut(int left, int right) {
    if (right-left <= 1) return 0 ;
    LL k = (cp[right]+cp[left]) / 2 ; // 終點

    int m = left ; // 最靠近中點的切點

    for (int jp=(right-left)/2;jp>0;jp>>=1) // 跳躍二分搜
        while (m+jp < right && cp[m+jp] < k)
            m += jp ;

    if (cp[m]-cp[left] < cp[right]-cp[m+1]) // 右邊更靠近
        m++ ;

//    int m = lower_bound(cp+left, cp+right, k) - cp ;
//    if (cp[m-1]-cp[left] >= cp[right]-cp[m]) // 左邊更靠近
//        m-- ;

    return cp[right]-cp[left] + cut(left, m) + cut(m, right) ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, l ;
    cin >> n >> l ;
    cp[0] = 0, cp[n+1] = l ; // 端點也算是切割點

    for (int i=1;i<=n;i++)
        cin >> cp[i] ; // 輸入各個切點

    cout << cut(0, n+1) << '\n' ;

    return 0 ;
}
