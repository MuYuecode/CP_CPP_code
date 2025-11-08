#include<bits/stdc++.h>
using namespace std ;

// 這題的概念比較像是把二維陣列壓縮成一維陣列
// 在處理下方的二維陣列時候
// 1 2 3 (第一行)
// 4 5 6 (第二行)
// 如果只處理第一行或第二行的子陣列，就用之前的方法
// 但如果要處理橫跨兩行的子陣列，就會用到從上到下的前綴和
// 因為從上到下的前綴和可以把多行壓縮成一行 然後就可以用舊的方法
// 如果要 2、3 行的子陣列 就用 psum[3] - psum[1] 即可
// 剩下就是把所有可能枚舉出來 => (1) (1,2) (1,3) (1,2,3) (2) (2,3) (3)

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int k, m, n ;

    cin >> k >> n >> m ;

    vector<vector<int>> num ;
    // num 是題目給定值的上下前綴和

    num.resize(n+1) ;
    for (auto &i: num)
        i.resize(m+1) ; // vector 內預設值為 0

    for (int i=1;i<=n;i++) {
        for (int j=1;j<=m;j++) {
            cin >> num[i][j] ;
            num[i][j] += num[i-1][j] ; // 計算上下前綴和
        }
    }

    int ans = 0 ;

    for (int i=0;i<n;i++) {
        for (int j=i+1;j<=n;j++) {
            set<int> ms ;
            ms.insert(0) ;

            int psum = 0 ;

            for (int x=1;x<=m;x++) {
                psum += num[j][x] - num[i][x] ; // 左到右前綴和
                int y = psum - k ;               // 找答案
                auto it = ms.lower_bound(y) ;

                if (it != ms.end())
                    ans = max(ans, psum - *it) ;
                ms.insert(psum) ;
            }
        }
    }

    cout << ans << '\n' ;

    return 0 ;
}
