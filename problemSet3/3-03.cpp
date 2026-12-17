#include <iostream>
using namespace std;
int main(){
    int N=3 , ans = 0;
    while(N<=300){
        ans += N*N ;
        N = N+3;
    }
    cout << ans ;
    return 0;
}