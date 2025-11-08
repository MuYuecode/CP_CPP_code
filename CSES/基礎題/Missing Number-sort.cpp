#include<bits/stdc++.h>
using namespace std ;

int num[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=1;i<=n-1;i++) // 從 1 開始可以對應題目 1~n
        cin >> num[i] ;

    sort(num+1, num+n) ; // 排序

    for (int i=1;i<=n;i++) {
        if (num[i] != i) { // 數字不對 => 缺少某數
            cout << i ;
            return 0 ;
        }
    }
}
