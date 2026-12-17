#include <iostream>
using namespace std;
int main(){
    int N=10 , ans = 0;
    while(N<=50){
        ans += N*N ;
        N++;
    }
    cout << ans ;
    return 0;
}