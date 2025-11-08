#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;
    string s ;
    cin >> s ;
    int odd_n = 0, even_n = 0, len = s.size() ;
    // 计羆㎝案计羆㎝﹃

    for (int i=0;i<len;i++) {
        if (i % 2 == 0) // 案计
            even_n += s[i] - '0' ;
        else
            odd_n += s[i] - '0' ;
    }
    cout << abs(odd_n-even_n) ; // 块盞畉
    return 0 ;
}
