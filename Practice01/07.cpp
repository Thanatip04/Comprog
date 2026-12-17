#include <iostream>
using namespace std;
bool isSorted(int A[] , int N){
    bool check = true ;
    int i = 0 ;
    while(i < N-1){
        if(A[i] > A[i+1]){
            check  = false ;
            break;
        }
        i++ ;
    }
   return check ;
}
int main(){
    int N ;
    cin >> N ;
    int A[N] ;
    int i = 0 ;
    while (i < N){
        cin >> A[i] ;
        i++ ;
    }
    int B = isSorted( A , N ) ;
    if(B == 1){
        cout << "YES" ;
    }else{
        cout << "NO" ;
    }
    return 0 ;
}