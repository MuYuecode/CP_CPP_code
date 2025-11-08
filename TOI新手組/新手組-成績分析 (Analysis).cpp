#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m, past, now, g=-1, b=-1, tmp ;
    int gidx=-1,bidx=-1;
    cin >> n >> m ;
    for (int i=0;i<n;i++) {
        int gd=0, bd=0 ;
        cin >> past ;
        for (int i=0;i<m-1;i++) {
            cin >> now ;
            tmp = now-past ;
            if (tmp>0) gd += tmp ;
            else bd += -tmp ;
            past = now ;
        }
        if (gd>g) {
            g = gd ;
            gidx = i+1 ;
        }
        if (bd>b) {
            b = bd ;
            bidx = i+1 ;
        }
    }
    cout << gidx << "\n" << bidx ;
    return 0 ;
}
