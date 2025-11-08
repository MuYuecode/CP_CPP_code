#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<LL, LL> pLL ;
#define FF first
#define SS second

pLL line[100005] ;
pLL stk[50005] ;
LL C[50005] ;
double pos[100005] ;

int le = 0, ri = 0 ;

double getPoint(pLL p1, pLL p2) {
    double a1 = p1.FF, b1 = p1.SS, a2 = p2.FF, b2 = p2.SS ;
    return (b2-b1) / (a1-a2) ;
}

bool discardLast(int idx) { // 是否刪除上一條線
    if (line[idx].FF == stk[ri-1].FF)
        return true ; // 平行就刪除

    double p = getPoint(line[idx], stk[ri-1]) ; // 線段交點 x
	double lp = getPoint(stk[ri-1], stk[ri-2]) ; // 線段交點 x

	if (p > lp) // x 越大代表越接近紅線
		return false ;
	else
		return true ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n, m, i, idx ;
    cin >> n >> m ;

    for (i=0;i<n;i++)
        cin >> line[i].FF >> line[i].SS ;

    for (i=0;i<m;i++)
        cin >> C[i] ;

    sort(line, line+n) ;
    sort(C, C+m) ;

    i = 0 ; // index
    stk[ri++] = line[i++] ;
    while ((ri-le) < 2) {
        if (line[i].FF == stk[ri-1].FF) {
            if (line[i].SS >= stk[ri-1].SS)
                stk[ri-1] = line[i] ;
        }
        else
            stk[ri++] = line[i] ;
        i++ ;
//        return 0 ;
    }

    for (;i<n;i++) { // 計算出紅線
        while (ri - le >= 2 && discardLast(i))
            ri-- ;
        stk[ri++] = line[i] ;
    }

    for (i=le, idx=0;i<=ri-2;i++, idx++) // 計算出交點的 x
        pos[idx] = getPoint(stk[i], stk[i+1]) ;

    LL ans = 0 ;
    idx = 0 ;

    for (i=0;i<m;i++) { // 針對 C[i] 找線段
        while (idx < ri-le-1 && C[i] > pos[idx])
            idx++ ;

        pLL p = stk[le+idx] ;
        ans += (p.FF*C[i] + p.SS) ;
    }

    cout << ans << '\n' ;

    return 0 ;
}
