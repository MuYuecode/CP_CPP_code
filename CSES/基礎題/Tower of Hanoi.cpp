#include<bits/stdc++.h>
using namespace std ;

// 如果只有一個 n=1 => 直接左到右
// 如果兩個 => 先把移小的到中 => 移大的到右 => 小的到右
// 大

void hanoi(int n, char a, char b, char c) {
    if (n == 1)
        cout << a << ' ' << b << '\n' ; // 直接左到右
    else {
        hanoi(n-1, a, c, b) ; // 移開小
        cout << a << ' ' << b << '\n' ; // 大到右
        hanoi(n-1, c, b, a) ; // 小的到右
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    cout << (1 << n) - 1 << '\n' ;
    hanoi(n, '1', '3', '2') ;

    return 0 ;
}
