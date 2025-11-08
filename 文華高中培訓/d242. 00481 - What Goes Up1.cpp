#include<bits/stdc++.h>
using namespace std ;
#define MAX 500005

int dp[MAX], len[MAX], a[MAX] ; // 用陣列比較快

int main() {
    ios::sync_with_stdio(0) ; cin.tie(0) ; // 加速輸入

    int i = 0, dplen = 0 ;
    while (cin >> a[i]) {
        // dplen 是最大 LIS 長度, i 是 a 長度
        int l = 1, r = dplen, index = r+1 ;
        while (l <= r) { // 二分搜
            int mid = (l + r) / 2 ; // 中點
            if (dp[mid] >= a[i]) r = mid - 1, index = mid ;
            else l = mid + 1 ;
        }

        len[i] = index ; // 表示 a[i] 最多能放到 LIS 的甚麼位置
        dp[index] = a[i++] ; // B 陣列
        if (index > dplen) dplen = index ; // 比之前 LIS 更長
    }

    cout << dplen << "\n-\n" ;
    int stklen = 0, stk[MAX] ;
    // 因為要求相同長度 LIS 挑較靠右的(比較晚出現的)
    // 所以要從後面找出在 LIS 同位置最靠右的元素
    for (i--;i>=0 && dplen;i--)
        if (len[i] == dplen)
            stk[stklen++] = a[i], dplen-- ;

    while (stklen)
        cout << stk[--stklen] << '\n' ;

    return 0 ;
}
