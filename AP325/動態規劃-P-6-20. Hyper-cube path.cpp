#include<bits/stdc++.h>
using namespace std ;
#define N 1000000

int c[N], w[N] ; // c[i] 為最短路徑中到點 i 的最大成本

// 簡單來說，數字 1 2 3 4 成本分別為 3 7 5 8
// 二進制 => 00 01 10 11 => 路徑有兩條 00 01 11，00 10 11
// 成本分別為 3+7+8=18，3+5+8=16 所以選第一條

int dp(int goal, int n) {
    if (c[goal] >= 0) return c[goal] ; // 已經找到
    int imax = 0 ; // 最大路徑

    for (int i=0;i<n;i++) {
        if (goal & (1<<i)) { // goal 在某個 bit 是 1 => 可以從缺少這個 bit 的數字
            // 往 goal 走並計算最大成本
            imax = max(imax, dp(goal ^ (1<<i), n)) ;
        }
    }
//    c[goal] = imax + w[goal] ;

    return c[goal] = imax + w[goal] ; //
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m ;
    cin >> n ;

    m = 1 << n ; // 共 2^n 個

    for (int i=0;i<m;i++)
        cin >> w[i] ;

    for (int i=0;i<m;i++) c[i] = -1 ;
    c[0] = w[0] ; // 從編號 0 作為起點

    cout << dp(m-1, n) << '\n' ;

    return 0 ;
}
