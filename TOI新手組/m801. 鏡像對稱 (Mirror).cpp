#include<bits/stdc++.h>
using namespace std ;

int a[26] = {0} ; // ASCII

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    string s1, s2 ;

    s1 = "AHIMOTUVWXY" ; // 題目給定範圍
    for (int i=0;i<11;i++)
        a[s1[i]-'A'] = 1 ;

    cin >> s2 ;
    int len = s2.size() ;

    for (int i=0;i<=len/2;i++) { // 迴文
        // 判斷回文、是否再題目給定範圍內
        if (!(s2[i] == s2[len-i-1] && a[s2[i]-'A'])) {
            cout << "No" ;
            return 0 ;
        }
    }
    cout << "Yes" ;

    return 0 ;
}
