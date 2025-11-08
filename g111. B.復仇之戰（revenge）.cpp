#include<bits/stdc++.h>
using namespace std ;

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    int n, idx = 1, dis = 0, sum = 0, i, num = -1, minn = 0 ;
    // idx 答案、dis 點之間距離、sum 新增數值總和、num 目前的點編號
    bool odd = true ;  // 判斷是否為奇數
    string s ;
    cin >> n >> s ;

    for (i=0;i<n;i++) { // 找到第一個點位置
        if (s[i] == 'p')
            break ;
    }

    for (i=i;i<n;i++) {
        if (s[i] == 'p') {  // 遇到點
            if (odd) {      // 奇數點
                sum -= dis ;
                num += 2 ;
                if (sum < minn) { // 比較新增數值大小
                    minn = sum ;
                    idx = num ;
                }
            }
            else            // 偶數點
                sum += dis ;
            odd = !odd ;    // 偶變奇、奇變偶
            dis = 0 ;       // 重製距離
        }
        else
            dis++ ;
    }

    cout << idx ;

    return 0 ;
}
