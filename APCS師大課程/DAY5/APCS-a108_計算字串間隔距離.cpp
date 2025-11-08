#include<bits/stdc++.h>
#define speed ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;

int main() {
//    'A':65, 'a':97, '0':48
    speed ;
    string s ;
    char want ;
    cin >> s >> want ;
    int can1 = (int)want, can2 ;
    if (can1 >= 97) can2 = can1 - 32 ;
    else can2 = can1 + 32 ;

    int idx = -1, i = 0;
    while (idx == -1) {
        if (s[i] == can1 || s[i] == can2) idx = i ;
        i++ ;
    }
    int longs = s.size(), dis = 1 ;
    for (int i=idx+1;i<longs;i++) {
//        cout << "ans: " << ans << '\n';
        if (s[i] == can1 || s[i] == can2) {
            cout << dis << ' ' ;
            dis = 0 ;
        }
        dis++ ;
    }
    return 0 ;
}
