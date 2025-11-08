#include<bits/stdc++.h>
using namespace std ;
typedef pair<int, int> Pii ;
#define FF first
#define SS second

// 在 n 個數值的陣列裡，給定 m 個區間 [s_i, e_i]
// 找出每個區間的最大值， s_i <= s_i+1 、 e_i <= e_i+1

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, m ;
    cin >> n ;
    vector<int> v(n) ;

    for (int i=0;i<n;i++)
        cin >> v[i] ;

    cin >> m ;

    int s, e, idx = 0 ;
    deque<int> dq ;
    for (int i=0;i<m;i++) {
        cin >> s >> e ;
        while (e >= idx) {
            while (!dq.empty() && v[dq.back()] <= v[idx])
                dq.pop_back() ;
            dq.push_back(idx) ;
            idx++ ;
        }
        while (dq.front() < s)
            dq.pop_front() ;

        cout << v[dq.front()] << '\n' ;
    }

    return 0 ;
}
