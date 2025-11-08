#include <bits/stdc++.h>
using namespace std ;

// pq 內所有元素都是能在要求時間完成的，所以剔除最花費時間項不會導致要求失敗

bool cmp1(pair<int, int> p1, pair<int, int> p2) { // 先比較要求完成時間再比較花費時間
    if (p1.second == p2.second) return p1.first < p2.first ;
    return p1.second < p2.second ;
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n ;
    cin >> n ;

    priority_queue <int> pq ;
    vector <pair<int, int>> v(n) ;
    for (int i=0;i<n;i++) cin >> v[i].first >> v[i].second ;

    sort(v.begin(),v.end(),cmp1) ;

    for (int i=0, cur=0;i<n;i++) { // cur 是目前花費時間
        pq.push(v[i].first) ; // 將目前所需時間加入最優queue
        cur += v[i].first ;   // 動態更新目前花費時間
        if (cur > v[i].second) // 花費時間超過要求
            cur -= pq.top(), pq.pop() ; // 將最花費時間項目移除
    }

    cout << pq.size() << '\n' ;

    return 0 ;
}
