#include<bits/stdc++.h>
using namespace std ;
#define N 10
#define P 10

int main(){
    set<int> S ;
    cout << "Insert: ";
    for (int i=0;i<N;i++){
        int t=rand() % P;
        S.insert(t) ; // ±Nt©ñ¤JS
        cout << t << " " ;
    }
    cout << "\nTraversal after insertion: " ;
    for (auto it=S.begin(); it != S.end(); it++) {
        cout << *it << " " ;
    }
    cout << "\nAnother traversal: for (int e:S)" ;
    for (int e: S) {
        cout << e << " " ;
    }
    cout << "\nClear and re-insert data:\n" ;
    S.clear() ;
    for (int i=0;i<N;i++) S.insert(i*5) ;
    for (int e: S) cout << e << " " ;
    cout << "\n" ;
    auto it = S.find(15) ;

    if (it != S.end()) cout << "find 15 in S\n" ;
    else cout << "15 is not in S\n" ;

    int x = 15 ;
    cout << "After S.erase(15) \n" ;
    S.erase(x) ;
    it = S.find(x) ;

    if (it != S.end()) cout << "find 15 in S\n" ;
    else cout << "15 is not in S\n" ;
    it = S.lower_bound(x) ;
    if (it != S.end()) cout << "lower_bound of " << x << " is " << *it << "\n" ;
    else cout << "no lower_bound of " << x << "\n" ;

    x = (N-1)*5 ;
    it = S.upper_bound(x) ;
    if (it != S.end()) cout << "upper_bound of " << x << " is " << *it << "\n" ;
    else cout << "no upper_bound of " << x << "\n" ;

    return 0 ;
}
