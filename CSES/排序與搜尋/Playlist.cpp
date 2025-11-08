#include<bits/stdc++.h>
using namespace std ;

// 區間維護
// 如果區間內沒有重複元素 => 往右找更多元素
// 有重複元素 => 從左側刪減區間到沒有重複元素

int num[200005] ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0) ;

    map<int, int> mp ;
    int n, ans = 1 ;

    cin >> n ;

    int l = 0, r = -1 ;
    while (l < n && r < n) { // 區間維護
        while (++r < n) { // 往右找更多元素
            cin >> num[r] ;
            if (mp.find(num[r]) == mp.end() || mp[num[r]] == 0)
                mp[num[r]] = 1 ;
            else {
                mp[num[r]]++ ;
                break ;
            }
        }
        ans = max(ans, r-l) ;
//        cout << l << ' ' << r << ": " << ans << '\n' ;

        while (l <= n) { // 從左側刪減區間到沒有重複元素
            if (mp[num[l]] == 2) {
                mp[num[l]]--, l++ ;
                break ;
            }
            else {
                mp[num[l]]--, l++ ;
            }
        }
    }

    cout << ans << '\n' ;

    return 0 ;
}
