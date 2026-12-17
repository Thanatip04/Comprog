#include <iostream>
using namespace std;

int main() {
    int n, steps, maxv;
    cin >> n ;
    steps = 0 ;
    maxv = n ;
    while (n != 1)
    {
        if(n%2 == 0 ){
            n = n/2 ;
        }else{
            n = 3*n+1 ;
        }
        steps++ ;
        if(n > maxv){
            maxv = n ;
        }
    }
    cout << "Steps = " << steps << endl ;
    cout << "Max = " << maxv << endl ;
    return 0;
}
