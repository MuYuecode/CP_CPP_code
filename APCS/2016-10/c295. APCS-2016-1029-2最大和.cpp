#include<bits/stdc++.h>
using namespace std ;

int main() {
    int n, m, max_num = 0, tmp, num = 0 ;
    bool have = false ;
    cin >> n >> m ;

    vector<int> r1(m,0) ;
    vector<vector<int>> A(n,r1) ; // 數值
    vector<int> ans ;             // 各群選出的最大值
    vector<int> out ;             // 輸出的答案

    for (int i=0;i<n;i++) {
        tmp = 0 ;
        for (int j=0;j<m;j++) {
            cin >> A[i][j] ;
            tmp = max(tmp, A[i][j]) ;
        }
        ans.push_back(tmp) ;
        max_num += tmp ;
    }
    cout << max_num << '\n' ;

    for (int i=0;i<n;i++) {
        if (max_num % ans[i] == 0) {
            out.push_back(ans[i]) ; // 放入答案
            have = true ;
            num++ ;
        }
    }

    if (!have)
        cout << -1 ;
    else {
        for (int i=0;i<num-1;i++) {
            cout << out[i] << ' ' ;
        }
        cout << out[num-1] ;
    }

    return 0 ;
}
