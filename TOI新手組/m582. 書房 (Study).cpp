#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m, tmp ;

    cin >> n >> m ;
    vector<int> v(m) ; //  依設計稿編號所在的書架編號

    for (int i=0;i<n;i++) { // 輸入
        cin >> tmp ;
        if (tmp > 0) // 有設計稿編號
            v[tmp-1] = i+1 ;
    }

    for (int i=0;i<m;i++) // 輸出
        cout << v[i] << ' ' ;

    return 0 ;
}
