#include<bits/stdc++.h>
#define speed ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

int main() {
    // 長度對應編碼
    string len[8] = {"000","001","010","011","100","101","110","111"} ;
//    speed ;
//    '0':48, '1':49
    int n ;
    cin >> n ; cin.ignore() ; // 如果沒有ignore會無法進行getline
    for (int i=0;i<n;i++) {
//        cout << "i: " << i << '\n' ;
        string ans = "" ;
        string s ;
        getline(cin,s) ;
//        cout << s << '\n' ;
        char pre = s[0] ;
        int longs = s.size() ;
        int times = 1 ;
        for (int j=1;j<longs;j++) {
            if (s[j] == '1' || s[j] == '0') {
                if (s[j] == pre && times < 7) times++ ;
                else {
                    ans += pre + len[times] + " " ;
                    pre = s[j] ;
                    times = 1 ;
                }
            }
            else {
                ans = "-1" ;
                break ;
            }
        }
        if (ans == "-1") cout << ans ;
        else {
            ans += pre + len[times] + " " ; // 最尾端的處理
            cout << ans ;
            double longs2 = (ans.size() / 5) * 4 ;
            double precent = (longs2 * 100/ longs) ;
            if (((int)(precent * 10) % 10) >= 5) cout << (int)(precent + 1) << '%' ;
            else cout << (int)precent << '%' ;
        }
        cout << '\n' ;
    }
    return 0 ;
}
