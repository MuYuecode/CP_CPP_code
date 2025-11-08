#include<bits/stdc++.h>
using namespace std ;
typedef long long LL ;
typedef pair<LL, LL> Pii ;
#define FF first
#define SS second

Pii A[100010] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    int n ;
    LL x, y ;
    cin >> n ;
    cin >> x >> y ;

    for (int i=0;i<n;i++)
        cin >> A[i].FF >> A[i].SS ;

    sort(A, A+n) ;

    // 排序依照結束時間排(小到大)
    priority_queue<Pii, vector<Pii>, greater<Pii>> pq ;

    // cnt 是目前找到弟子的右端
    int cnt = x+1, ans = 0, idx ;

    for (idx=0;cnt<y;) {
        while (idx < n && A[idx].FF <= cnt) // 找所有在 [0,cnt] 內且未找過的弟子
            pq.push({A[idx].SS, A[idx++].FF}) ; // 所有未找過得弟子都放進去
//        cout << "idx: " << idx << '\n' ;

        if (pq.empty()) { // 如果都找不到可重疊的弟子 => 涵蓋失敗
            cout << "-1\n" ;
            return 0 ;
        }

        Pii p ;
        while (!pq.empty()){ // 找到結束時間最後的弟子
            p = pq.top() ;
//            cout << p.FF << ' ' << p.SS << '\n' ;
            pq.pop() ;
        }

        cnt = p.FF ; // 與 [0, cnt] 重疊的弟子並且結束時間最晚
        ans++ ;
    }

//    cout << "idx: " << idx << '\n' ;
    if (idx == n && cnt > y) // 結束時有超出範圍的弟子
        cout << "-1\n" ;
    else
        cout << ans << '\n' ;

    return 0 ;
}
