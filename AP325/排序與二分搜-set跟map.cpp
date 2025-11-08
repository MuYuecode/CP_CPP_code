#include<bits/stdc++.h>
using namespace std ;
#define N 10
#define FF first
#define SS second

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0) ;

    set<int> S ;

    for (int i=0;i<N;i++) {
        int t = rand() % 10 ;
        S.insert(t) ;
        cout << t << ' ' ;
    }

    cout << "\nset: \n" ;
    for (auto it=S.begin();it!=S.end();it++)
        cout << *it << ' ' ;

    cout << "\nset: \n" ;
    for (int e: S)
        cout << e << ' ' ;
    cout << '\n' ;

    S.clear() ; // 清除

    for (int i=0;i<5;i++)
        S.insert(i*5) ;

    auto it = S.find(15) ;
    if (it != S.end())
        cout << "find 15 in S\n" ;
    else
        cout << "15 isn't in S\n" ;

    int x = 15 ;
    cout << "erase 15\n" ;
    S.erase(x) ;

    it = S.lower_bound(x) ; // set 專用的二分搜
    if (it != S.end())
        cout << "find 15 in S\n" ;
    else
        cout << "15 isn't in S\n" ;

    // map 跟 set 用同樣的結構
    // multiset 就是保留重複的元素的 set
    // multimap 也是同樣概念

    map<char, int> mp ;
    string s = "EEEEEEEAAABBBBCCCCCDDDDDD" ;
    int len = s.size() ;
    for (int i=0;i<len;i++)
        mp[s[i]]++ ;

    cout << "\nUsing s: " << s << " in map\n" ;

    for (auto e: mp)
        cout << e.FF << ':' << e.SS << " " ;
    cout << '\n' ;

    auto mit = mp.find('F') ;
    if (mit == mp.end())
        cout << "No F in map\n" ;
    else
        cout << "F in map[" << mit -> SS << "]\n" ;

    mp.erase('E') ;


    return 0 ;
}
