#include<bits/stdc++.h>
using namespace std ;

int nums[32] = {0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89, 144, 233, 377, 610, 987, 1597, 2584, 4181, 6765, 10946, 17711, 28657, 46368, 75025, 121393, 196418, 317811, 514229, 832040} ;
int main() {
//    for (int i=2;i<=30;i++)
//        nums[i] = nums[i-1] + nums[i-2] ;
//    for (int i=0;i<30;i++)
//        cout << nums[i] << ", " ;
//    cout << nums[30] ;
//    上面是建表程式碼
    int n ;
    while (cin >> n) {
        cout << nums[n] << '\n' ;
    }
    return 0 ;
}
