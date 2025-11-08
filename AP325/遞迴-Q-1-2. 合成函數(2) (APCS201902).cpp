#include<bits/stdc++.h>
using namespace std ;

int eval() {
    string s ; // 輸入某個值以空白分隔
    cin >> s ;
    int x, y, z ;
    if (s[0] == 'f') { // 遇到 f => 有一數字 x
        x = eval() ;
        return 2*x - 3 ; // 題目給定 f(x)
    }
    else if (s[0] == 'g') { // 遇到 g => 有兩數字 x, y
        x = eval() ;
        y = eval() ;
        return 2*x + y - 7 ; // 題目給定 g(x, y)
    }
    else if (s[0] == 'h') { // 遇到 h => 有三數字 x, y, z
        x = eval() ;
        y = eval() ;
        z = eval() ;
        return 3*x - 2*y + z ; // 題目給定 h(x, y, z)
    }
    else
        return stoi(s) ; // 為數字
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    cout << eval() << '\n' ; // 進入遞迴

    return 0 ;
}
