#include<bits/stdc++.h>
using namespace std ;

int main() {
    vector<int> nums = {1,1,1} ;
    int len = nums.size(), k = 2 ;
    vector<int> prefix(len+1, 0) ;
    for (int i=0;i<len;i++)
        prefix[i+1] = prefix[i] + nums[i] ;

    int p1 = 0, p2 = 1, ans = 0 ;
    unordered_map<int, int> mp ;
    mp[0] = 1 ;
    while (p2 <= len) {
        cout << prefix[p2] << "\n\n" ;
        int tmp = prefix[p2] - k ;
        if (mp.find(tmp) != mp.end()) {
            cout << tmp << ' ' << mp[tmp] << '\n' ;
            ans += mp[tmp] ;
        }
        if (mp.find(prefix[p2]) == mp.end())
            mp[prefix[p2]] = 0 ;
        mp[prefix[p2]]++, p2++ ;
    }

    cout << ans << '\n' ;
    return 0 ;
}
