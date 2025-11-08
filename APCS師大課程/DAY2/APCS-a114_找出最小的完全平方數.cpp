#include<bits/stdc++.h>
using namespace std ;
int nums[15] = {0,4, 64, 400, 4624, 26244, 228484, 2022084, 20268004, 202208400, 2006860804} ;
int main() {
    int n ;
    cin >> n ;
    for (int i=0;i<n;i++) {
        int tmp ;
        cin >> tmp ;
        cout << nums[tmp] << '\n' ;
    }
    return 0 ;
}
