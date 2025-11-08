#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

// BIS 樹、離散

Pii rs[200005] ;
int bit[400005], ans1[200005], ans2[200005] ;
int n ;

void disc() { // 離散(將數字集中到 n 內)
    vector<int> v ;
    for (int i=0;i<n;i++) {
        v.push_back(rs[i].FF) ;
        v.push_back(rs[i].SS) ;
    }

    sort(v.begin(), v.end()) ;
    v.erase(unique(v.begin(), v.end()), v.end()) ;
    for (int i=0;i<n;i++) {
        rs[i].FF = lower_bound(v.begin(), v.end(), rs[i].FF) - v.begin() ;
        rs[i].SS = lower_bound(v.begin(), v.end(), rs[i].SS) - v.begin() ;
    }
    return ;
}

int lowbit(int x) { // 二進位 x 中最後方的 1
    return x & (-x) ;
}

void modify(int x) {
    for (int i=x;i<400005;i+=lowbit(i))
        bit[i]++ ;
}

int query(int x) {
    int ret = 0 ;
    for (int i=x;i>0;i-=lowbit(i)) {
        ret += bit[i] ;
    }
    return ret ;
}

bool cmp(int x, int y) {
    if (rs[x].FF == rs[y].FF)
        return rs[x].SS > rs[y].SS ;
    return rs[x].FF < rs[y].FF ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;


    cin >> n ;
    vector<int> idx(n) ;

    for (int i=0;i<n;i++) {
        cin >> rs[i].FF >> rs[i].SS ;
        idx[i] = i ;
    }

    disc() ;
    sort(idx.begin(), idx.end(), cmp) ;

    int sum = 0 ;
    for (int i: idx) {
        ans2[i] = sum - query(rs[i].SS-1) ;
        modify(rs[i].SS) ;
        sum++ ;
    }

    for (int i=1;i<400005;i++)
        bit[i] = 0 ;

    reverse(idx.begin(), idx.end()) ;

    for (int i: idx) {
        ans1[i] = query(rs[i].SS) ;
        modify(rs[i].SS) ;
    }

    for (int i=0;i<n;i++)
        cout << (bool)ans1[i] << ' ' ;
    cout << '\n' ;

    for (int i=0;i<n;i++)
        cout << (bool)ans2[i] << ' ' ;

    return 0;
}
