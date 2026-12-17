#include <iostream>
using namespace std;
void reverseArray(int A[] , int N){
    int i = 0 ;
    while(i<N/2){
        int x = A[i] ;
        A[i] = A[N-1-i] ;
        A[N-1-i] = x ;
        i++ ;
    }
   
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
    reverseArray( A , N ) ;
    i = 0 ;
    while (i < N){
        cout << A[i] << " ";
        i++ ;
    }
    return 0 ;
}