#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;

struct part {
    LL x, h ;
};

int wa[100005], idx, in ;
LL w ;
part H[100005] ;

bool cmp1(part p1, part p2) {
    return p1.h < p2.h ;
}

void rec(int l, int r) {
    if (r-l == 1) {
        wa[l] = w ;
        w = 0 ;
        return ;
    }
    idx-- ;
    while (idx > 0 && (H[idx].x < l || H[idx].x > r))
        idx-- ;

    if (w >= (r-l) * H[idx].h) {
        for (int i=l;i<r;i++)
            wa[i] = w / (r-l) ;
        w = 0 ;
        return ;
    }
    else if (H[idx].x > in) {
        if (w >= (H[idx].x-l) * H[idx].h) {
            for (int i=l;i<H[idx].x;i++)
                wa[i] = H[idx].h ;
            w -= (H[idx].x-l) * H[idx].h ;
            rec(H[idx].x, r) ;
        }
        else
            rec(l, H[idx].x) ;
    }
    else {
        if (w >= (r-H[idx].x) * H[idx].h) {
            for (int i=H[idx].x;i<r;i++)
                wa[i] = H[idx].h ;
            w -= (r-H[idx].x) * H[idx].h ;
            rec(l, H[idx].x) ;
        }
        else
            rec(H[idx].x, r) ;

    }
    return ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, s ;

    cin >> n >> s >> w ;

    in = s ;

    for (int i=0;i<n;i++) {
        cin >> H[i].h ;
        H[i].x = i ;
    }

    sort(H, H+n, cmp1) ;

    idx = n ;

    rec(0, n - 1) ;
    for (int i=0;i<n-1;i++)
        cout << wa[i] << ' ' ;

    cout << '\n' ;

    return 0 ;
}
