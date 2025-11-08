#include<bits/stdc++.h>
using namespace std ;
#define N 10
int bsearch(int a[], int left, int right, int x){
    while (left<=right){
        int mid = (left+right)/2 ;    // middle element
        if (a[mid]==x) return mid ;  // ans in mid
        if (a[mid]<x) left = mid+1 ; // ans in right of mid
        else right = mid-1 ;  // ans in left of mid
    }
    return -1 ;
//     return left ; // >= x, if left = 1 ==> p[0] < left < p[1]
                    // >= x, 重複會在重複數字最後一格
                   // {1,1,2,3} 會選擇插入1
}

int jump_search(int a[], int n, int x){
    if (a[0]>=x) return 0 ; // check the first
    int po=0; // the current position, always < x
    for (int jump=n/2; jump>0; jump/=2){ // jump distance
        while (po+jump<n && a[po+jump]<x) po += jump ;
    }
    return ++po ;  // >= x, 重複時可找到比重複更前面
                   // {1,1,2,3} 會選擇插入0
}
int main(){
    int p[N] = {1,1,2,3,4,5,6,7,8,9} ;
    int n=10 ;
    for (int i=0;i<n;i++) cout << p[i] << " " ;
    cout << "\n" ;
    cout << "bsearch p[7] " << bsearch(p,0,n-1,p[7]) << "\n" ;
    cout << "jump_search p[7] " << jump_search(p,n-1,p[7]) << "\n" ;
    cout << "lower_bound p[7] " << lower_bound(p,p+n,p[7]) - p << "\n" ;
    cout << "upper_bound p[7] " << upper_bound(p,p+n,p[7]) - p << "\n" ;
    int t = 1 ;
    cout << "t: " << t << "\n" ;
    cout << "bsearch " << bsearch(p,0,n-1,t) << "\n" ;
    cout << "jump_search "  << jump_search(p,n-1,t) << "\n" ;
    cout << "lower_bound " << lower_bound(p,p+n,t) - p << "\n" ;
    cout << "upper_bound " << upper_bound(p,p+n,t) - p << "\n" ;
    return 0 ;
}
