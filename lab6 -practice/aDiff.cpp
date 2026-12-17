#include <iostream>
using namespace std;

int aDiff(int A , int B){
    int C = 0 ;
    int d = A-B ;
    if(d < 0){
        d = -d ;
    }

    while(d >= 360){
        d = d - 360 ;
    }

    if(d > 180 ){
        C = 360 - d ;
    }else{
        C = d;
    }
    return C;
}

int main(){
    int A,B ;
    cin >> A >> B ;
    cout << aDiff( A , B) ;
}