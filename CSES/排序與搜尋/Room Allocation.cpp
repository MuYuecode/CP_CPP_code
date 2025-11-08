#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

struct t{
    int s, e, idx ;
};

int ans[200005] ;
t rng[200005] ;

bool cmp(t x, t y) {
    if (x.s == y.s)
        return x.e < y.e ;
    return x.s < y.s ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    for (int i=0;i<n;i++) {
        cin >> rng[i].s >> rng[i].e ;
        rng[i].idx = i ;
    }

    sort(rng, rng+n, cmp) ;

    int rooms = 0, last_room = 0 ;
    priority_queue<Pii> pq ;
    for (int i=0;i<n;i++) {
        if (pq.empty()) { // 沒有前面的房間 => 第一個人
            last_room++ ;

            pq.push({-rng[i].e, last_room}) ;
            ans[rng[i].idx] = last_room ;
        }
        else {
            Pii min_pii = pq.top() ;

            if (-min_pii.FF < rng[i].s) { // 超出範圍 => 有人退房可進入其房間
                pq.pop() ;
                pq.push({-rng[i].e, min_pii.SS}) ;
                ans[rng[i].idx] = min_pii.SS ; // 退房 => 空房間可供人使用
            }
            else { // 無超出範圍部分 => 無空房間，需新開房間使用
                last_room++ ;
                pq.push({-rng[i].e, last_room}) ;
                ans[rng[i].idx] = last_room ;
            }
        }
        rooms = max(rooms, (int)pq.size()) ; // 計算最大房間數量
    }

    cout << rooms << '\n' ;
    for (int i=0;i<n;i++)
        cout << ans[i] << ' ' ;

    return 0;
}
