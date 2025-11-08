#include<bits/stdc++.h>
using namespace std ;

int now ;
long long ans = 0 ;
void dfs(int fat) { // fat 是父節點
    cin >> now ;    // 輸入子節點
    if (now == 0)
        return ;
    int num = now ;
    if (fat != 0) // 計算值(要避免計算到第一個值)
        ans += abs(num-fat) ;
    if (num % 2 == 1) // 奇數
        for (int i=0;i<3;i++)
            dfs(num) ;
    else             // 偶數
        for (int i=0;i<2;i++)
            dfs(num) ;
}


int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    dfs(0) ;
    cout << ans ;
    return 0 ;
}
