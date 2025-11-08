#include<bits/stdc++.h>
using namespace std ;

int rec_n(int n) {
    if (n <= 1) return 1 ; // 結束條件
    return n*rec_n(n-1) ; // 呼叫自己
}

int rec_fib(int n) {
    if (n <= 2) return 1 ; // 結束條件
    return rec_fib(n-1) + rec_fib(n-2) ; // 呼叫自己
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    // 遞迴需要兩個概念 1. 呼叫自己 2. 結束條件

    // 階乘計算的遞迴辦法 (n! = 1*2*...*n)
    int n ;
    cin >> n ;
    cout << "n! = " << rec_n(n) << "\n\n" ;

    // 費氏數列的遞迴方法
    cin >> n ;
    cout << "fib(n) = " << rec_fib(n) << "\n\n" ;
    // 注意此遞迴沒有做過任何優化，故效率很差
    // 可以用樹狀分析去講解複雜的原因

    return 0 ;
}
