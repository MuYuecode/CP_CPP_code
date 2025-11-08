#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

LL sum = 0 ; // 面積總和

void rec(int tmp) {
    char now ;
    cin >> now ;
    if (now == '2') // 切割成四個格子
        for (int i=0;i<4;i++)
            rec(tmp/2) ; // 切割完小格子 長度/2
    else if (now == '1') // 此格為黑 面積是 長*寬
        sum += tmp * tmp ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    rec(1024) ; // 因為 n 最大是 1024，所以假設為最大值

    cin >> n ;

    cout << (LL)(sum * n * n) / (1024*1024) ; // 算出正確的面積

    return 0 ;
}
