#include<bits/stdc++.h>
#define speed ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

int main() {
    speed ;
//    (int)'0'¬O48
    string s ;
    cin >> s ;
    int one = 0, two = 0 ;
    int longs = s.size() ;
    for (int i=0;i<longs;i++) {
        int now = (int)s[i] - 48 ;
        if (i % 2) one += now ;
        else two += now ;
    }
    cout << abs(two-one) ;

    return 0 ;
}
