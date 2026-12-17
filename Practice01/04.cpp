#include <iostream>
using namespace std;

int findMissing(int A[] , int N){
    int total = ((N+1)*(N+1+1))/2 ;
    int sum = 0 ;
    int i=0;
    while (i<N)
    {
        sum += A[i] ;
        i++ ;
    }
    return total - sum ;
}
int main(){
    int N; 
    cin >> N ;
    int A[N+1] ;
    int i = 0 ;
    while(i < N){
        cin >> A[i] ;
        i++;
    }
    cout << findMissing( A , N ) ;
}