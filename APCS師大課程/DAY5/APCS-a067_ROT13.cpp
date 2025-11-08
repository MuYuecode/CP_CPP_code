#include<bits/stdc++.h>
#define speed ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

int main() {
    speed ;
//    'A':65, 'a':97, 'z':122

    string s ;
    getline(cin,s) ; // 輸入整行(包含空格)
    string ans(s) ; // 複製 s 到 ans 裡
    int longs = s.size() ;
    for (int i=0;i<longs;i++) {
        char now = s[i] ;
        if (now <= 122 && now >= 97) {
            if (now >= 110) now -= 13 ;
            else now += 13 ;
        }
        else if (now >= 65 && now < 97) {
            if (now >= 78) now -= 13 ;
            else now += 13 ;
        }
        else continue ;
        ans[i] = now ;
    }
    cout << ans ;
    return 0 ;
}
