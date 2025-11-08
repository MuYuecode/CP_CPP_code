#include<bits/stdc++.h>
using namespace std ;
#define N 10
#define FF first
#define SS second

struct point {
    int x, y ;
};

void show(int a[], int n) {
    for (int i=0;i<n;i++)
        cout << "a[" << i << "]: " << a[i] << '\n' ;
    cout << '\n' ;
    return ;
}

void showp(point a[], int n) {
    for (int i=0;i<n;i++)
        cout << "a[" << i << "].x && a[" << i << "].y: " << a[i].x << ' ' << a[i].y << '\n' ;
    cout << '\n' ;
    return ;
}

void showpr(pair<int, int> a[], int n) {
    for (int i=0;i<n;i++)
        cout << "a[" << i << "].FF && a[" << i << "].SS: " << a[i].FF << ' ' << a[i].SS << '\n' ;
    cout << '\n' ;
    return ;
}

bool cmp1 (int s, int t) {
    return s > t ;
}

bool cmp2 (point &s, point &t) {
    if (s.x == t.x)
        return s.y < t.y ;
    return s.x < t.x ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int a[N], n = 10 ;
    for (int i=0;i<n;i++) // 取亂數
        a[i] = rand() % 100 ;
    show(a, n) ;

    cout << "Sort entire array\n" ;
    sort(a, a+n) ; // 排序
    show(a, n) ;

    cout << "Sort a[3~7]\n" ;
    sort(a+3, a+8) ; // 排序 a[3~7]
    show(a, n) ;

    for (int i=0;i<n;i++) // 取亂數
        a[i] = rand() % 100 ;
    show(a, n) ;

    cout << "from large to small\n" ;
    sort(a, a+n, cmp1) ; // 大到小
    show(a, n) ;

    cout << "Using greater\n" ;
    sort(a, a+n, greater<int>()) ; // 大到小
    show(a, n) ;

    point p[N] ;
    for (int i=0;i<n;i++)
        p[i].x = rand() % 10, p[i].y = rand() % 10 ;
    cout << "points on plane\n" ;
    showp(p, n) ;

    cout << "Sorted for x -> y \n" ;
    sort(p, p+n, cmp2) ; // 先比 x 再比 y
    showp(p, n) ;

    pair<int, int> pr[N] ;
    for (int i=0;i<n;i++)
        pr[i].FF = rand() % 10, pr[i].SS = rand() % 10 ;
    showpr(pr, n) ;
    vector<pair<int, int>> q(pr, pr+n) ; // copy pr to q

    cout << "Sorted pair\n" ;
    sort(pr, pr+n) ;
    showpr(pr, n) ;

    for (auto s:q)
        cout << s.FF << ' ' << s.SS << '\n' ;
    cout << '\n' ;

    cout << "Sorted by greater\n" ;
    sort(q.begin(), q.end(), greater<pair<int, int>>()) ;
    for (auto s:q)
        cout << s.FF << ' ' << s.SS << '\n' ;

    return 0 ;
}
