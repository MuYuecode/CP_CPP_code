#include<bits/stdc++.h>
using namespace std ;
#define speed ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);

struct point {
    double x, y ;
};

int main() {
    speed
    int n ;
    cin >> n ;
    point p[n] ;
    double ans = 0 ;
    for (int i=0;i<n;i++) cin >> p[i].x >> p[i].y ;
    for (int i=0;i<n;i++) {
        ans += p[i].x * p[(i+1)%n].y - p[i].y * p[(i+1)%n].x ;
    }
    cout << setprecision(2) << fixed << abs(0.5*ans) ;
    return 0 ;
}
