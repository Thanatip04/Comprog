#include <iostream> 
using namespace std;
int secondMax(int A[] , int N){
    if(N < 2) return -1 ;

    int max1 = A[0] ; 
    int i=1 ;
    while(i < N){
        if(A[i] > max1){
            max1 = A[i] ;
        }
        i++;
    }

    i=0;
    int max2 = max1;
    while(i < N){
        if(A[i] < max1 ){
            max2 = A[i] ;
        }
        i++;
    }
    if(max1 == max2) return -1;

    i = 0 ;
    while(i < N){
        if(A[i] < max1 && A[i] > max2){
            max2 = A[i] ;
        }
        i++;
    }
    return max2 ;
}
int main(){
    int N; 
    cin >> N ;
    int A[N] ;
    int i = 0 ;
    while(i < N){
        cin >> A[i] ;
        i++;
    }
    cout << secondMax( A , N ) ;

}