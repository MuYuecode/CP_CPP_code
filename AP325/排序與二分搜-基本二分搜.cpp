#include<bits/stdc++.h>
using namespace std ;
#define N 10
#define FF first
#define SS second

struct point {
    int x, y ;
};

int bsearch(int a[], int le, int ri, int x) {
    while (le <= ri) {
        int mid = (le+ri) / 2 ; // 中點
        if (a[mid] == x) return mid ;

        if (a[mid] < x)
            le = mid + 1 ;
        else
            ri = mid - 1 ;
    }
    return le ; // 找到大於等於 x 的最小值
}

int jump_search(int a[], int n, int x) { // 跳躍二分搜
    if (a[0] >= x) return 0 ;

    int po = 0 ;

    for (int jp=n/2;jp>0;jp/=2) // jp/=2 也可以寫 jp>>=1
        while (po+jp < n && a[po+jp] < x)
            po += jp ;

    return po+1 ;
}

bool cmp1(point s, point t) {
    if (s.x == t.x)
        return s.y < t.y ;
    return s.x < t.x ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int p[N], n = 10 ;

    for (int i=0;i<n;i++)
        p[i] = rand() % 100 ;
    sort(p, p+n) ;

    for (int i=0;i<n;i++) cout << p[i] << ' ' ;
    cout << "\n\n" ;

    cout << "search p[7]: " << bsearch(p, 0, n-1, p[7]) << '\n' ;

    int t = rand() % 100 ;
    cout << "search " << t << ": " << bsearch(p, 0, n-1, t) << '\n' ;

    // lower_bound()、upper_bound()、binary_search()
    // 大於等於、大於、是否找到

    cout << "search p[7]: " << lower_bound(p, p+n, p[7])-p << '\n' ;
    vector<int> v(p, p+n) ;
    cout << "search v[7]: " << lower_bound(v.begin(), v.end(), v[7])-v.begin() << '\n' ;

    point pr[N] ;
    vector<pair<int,int>> vp ;
    for (int i=0;i<n;i++) {
        vp.push_back({rand() % 100, rand() % 100}) ;
        pr[i].x = rand() % 100, pr[i].y = rand() % 100 ;
    }

    point t1 ;
    t1.x = rand() % 100, t1.y = rand() % 100 ;
    pair<int, int> t2 = {t1.x, t1.y} ;

    auto qpr = lower_bound(pr, pr+n, t1, cmp1) ;
    auto qvp = lower_bound(vp.begin(), vp.end(), t2) ;

    cout << "find t: " << t1.x << ' ' << t1.y << '\n' ;
    cout << "pr find: " << qpr -> x << ' ' << qpr -> y << '\n' ;
    if (qvp != vp.end())
        cout << "vp find: " << qvp -> FF << ' ' << qvp -> SS << '\n' ;

    return 0 ;
}
