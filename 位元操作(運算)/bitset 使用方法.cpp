#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    bitset<4> b ;
    cout << b << '\n' ; // 預設為 0000
    cout << b.set() << '\n' ; // b.set() 讓 b 變成 1111
    b.reset() ; // 變回 0000

    b.set(1) ; // 將從右到左第 i 個 bit 設成 1 (i = 0,1,2,3)
    cout << b << '\n' ;

    b.set(1, 0) ; // 將第 i 個 bit 設成 a (a = 0 or 1)
    cout << b << '\n' ;

    bitset<4> b1, b2 ; // b1 0110, b2 0101
    b1.set(1) ;
    b1.set(2) ;
    b2.set(0) ;
    b2.set(2) ;

    cout << "b1: " << b1 << ", b2: " << b2 << '\n' ;

    b = b1 & b2 ;
    cout << "b1, b2 and operation: " ;
    cout << b << '\n' ;

    b = b1 | b2 ;
    cout << "b1, b2 or operation: " ;
    cout << b << '\n' ;

    b = b1 ^ b2 ;
    cout << "b1, b2 xor operation: " ;
    cout << b << '\n' ;

    b = ~b1 ;
    cout << "b1 not operation: " ;
    cout << ~b1 << '\n' ;

    b = b1 >> 2 ; // 右移兩 bit (右邊丟掉 左邊補 0)
    cout << "b1 >> 2 operation: " ;
    cout << b << '\n' ;

    b = b1 << 2 ; // 左移兩 bit (左邊丟掉 右邊補 0)
    cout << "b1 << 2 operation: " ;
    cout << b << '\n' ;

    // 在以上操作時很好用 但如果有需要較複雜的操作建議用 int

    return 0 ;
}
