#include<bits/stdc++.h>
using namespace std ;

double days[4] = {0.0, 0.0, 0.0, 0.0} ;
string times[4] = {"morning", "afternoon", "night", "early morning"} ;
int main() {
    ios::sync_with_stdio(0) ; cin.tie(0) ; // ¥[³t¿é¤J

    string ans ;
    double a, maxd = -1.0, maxt = -1.0 ;
    int maxdm = -1 ;
    for (int i=0;i<7;i++) {
        double sums = 0 ;
        for (int k=0;k<4;k++) {
            cin >> a ;
            days[k] += a ;
            sums += a ;
        }

        if (sums > maxd)
            maxdm = i+1, maxd = sums ;
    }
    for (int i=0;i<4;i++)
        if (days[i] > maxt)
            ans = times[i], maxt = days[i] ;

    cout << maxdm << '\n' << ans ;
    return 0 ;
}
