#include<bits/stdc++.h>
using namespace std;

int main() {
    char s1[10], s2[10] ;
    cin >> s1 >> s2 ;
    int time1=0, time2=86400, h, m;
    time1 += ((s1[0]-48)*10+s1[1]-48)*3600 ;
    time1 += ((s1[3]-48)*10+s1[4]-48)*60 ;
    time1 += ((s1[6]-48)*10+s1[7]-48) ;

    time2 += ((s2[0]-48)*10+s2[1]-48)*3600 ;
    time2 += ((s2[3]-48)*10+s2[4]-48)*60 ;
    time2 += ((s2[6]-48)*10+s2[7]-48) ;

    int ans = (time2-time1) % 86400 ;
    h = ans / 3600 ;
    ans %= 3600 ;
    m = ans / 60 ;
    ans %= 60 ;

    if (h < 10) cout << 0 << h << ':' ;
    else cout << h << ':' ;

    if (m < 10) cout << 0 << m << ':' ;
    else cout << m << ':' ;

    if (ans < 10) cout << 0 << ans ;
    else cout << ans ;
    return 0 ;
}
