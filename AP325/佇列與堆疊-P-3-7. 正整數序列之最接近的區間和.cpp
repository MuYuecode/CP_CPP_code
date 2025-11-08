#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

int A[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, k ;

    cin >> n >> k ;

    for (int i=0;i<n;i++)
        cin >> A[i] ;

    int left, right, ans = 0, sum = 0, num = 0 ;

    // right 是從 left 開始找到以 left 為左端最好的解(最好的右端)
    for (left=0,right=0;right<n;right++) {
        sum += A[right] ; // 目前範圍總和

        while (sum > k) // 超過代表以 left 為左端的解已找到 => left + 1 為左端
            sum -= A[left++] ;
        if (sum > ans) { // 比之前的解更好
            ans = sum ;
            num = 1 ; // 最好解的區間數量重置
        }
        else if (sum == ans) num++ ; // 最好解相同的其他區間
    }

    cout << ans << '\n' << num << '\n' ;

    return 0 ;
}
