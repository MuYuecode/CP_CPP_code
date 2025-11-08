#include<bits/stdc++.h>
using namespace std;
int nums[5] ;
int main(){
    int a, b, c ;
    cin >> nums[0] >> nums[1] >> nums[2] ;
    sort(nums,nums+3) ;

    a = nums[0] ;
    b = nums[1] ;
    c = nums[2] ;

    cout << a << ' ' << b << ' ' << c << '\n' ;
    if ((a+b) <= c){
        cout << "No" ;
    } else{
        a = a*a ;
        b = b*b ;
        c = c*c ;
        if ((a+b) < c)
            cout << "Obtuse" ;
        else if ((a+b) == c)
            cout << "Right" ;
        else
            cout << "Acute" ;
    }
    return 0 ;
}
