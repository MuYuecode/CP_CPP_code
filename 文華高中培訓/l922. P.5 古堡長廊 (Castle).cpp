#include<bits/stdc++.h>
using namespace std ;

// 用map快速轉換字串跟數字，再用年份進行排列得到答案

map <string, int> m = {{"ONE",1},{"TWO",2},{"THREE",3},{"FOUR",4},{"FIVE",5},{"SIX",6},{"SEVEN",7},{"EIGHT",8},{"NINE",9}} ;

int main() {
    int n ;
    while (cin >> n) {
        vector <vector <int>> v(n) ;
        string s ;
        int y ;
        for (int i=0;i<n;i++) {
            cin >> s >> y ;
//            cout << s << y << '\n' ;
            v[i] = {y,m[s]} ;
        }
        sort(v.begin(),v.end()) ;

        for (auto i:v)
            cout << i[1] ;
        cout << '\n' ;
    }
    return 0 ;
}
