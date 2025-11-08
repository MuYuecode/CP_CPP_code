#include<bits/stdc++.h>
using namespace std;
int nums[10] = {0,0,0,0,0,0,0,0,0,0};
int inp[10] = {0,0,0,0,0,0,0,0,0,0};
int now[5] ;
int in[5] ;
int main() {
    ios::sync_with_stdio(0) ;
    cin.tie(0) ;
    int n, a, b, tmp ;
    while (cin >> now[0] >> now[1] >> now[2] >> now[3]) {
        for (int i=0;i<10;i++) nums[i] = 0 ;
        for (int i=0;i<4;i++) nums[now[i]]++ ;
        cin >> n ;
        for (int i=0;i<n;i++) {
            for (int j=0;j<10;j++) inp[j] = 0 ;
            int p = 0, q = 0 ;
            for (int j=0;j<4;j++) {
                cin >> in[j] ;
                if (in[j] == now[j]) p++ ;
                inp[in[j]]++ ;
            }
            for (int j=0;j<10;j++)
                q += (nums[j]>=inp[j]) ? inp[j] : nums[j] ;
            q -= p ;
            cout << p << 'A' << q << 'B' << '\n' ;
        }
    }
    return 0 ;
}
