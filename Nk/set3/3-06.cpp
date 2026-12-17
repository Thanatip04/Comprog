#include <iostream>
using namespace std;

int main() {
    int x, count = 0, sum = 0, maxv, minv;
    cin >> x ;
    if(x == 0){
        if(count == 0){
            cout << "No data" ;
        }else{
            cout << "Count = " ;
        }
        count = count + 1 ;
        sum = sum + x ;
    }


    return 0;
}
