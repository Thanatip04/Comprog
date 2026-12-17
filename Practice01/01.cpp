#include <iostream> 
using namespace std;
int countPeaks(int A[] , int N){
    int i = 1 , count = 0 ;

    if(N < 3) return count;

    while ( i < N-1)
    {
        if( A[i] > A[i-1] && A[i] > A[i+1] ){
            count++ ;
        }
        i++ ;
    }
    return count ;
}
int main(){
    int N , i=0;
    cin >> N;
    int A[N];
    while ( i < N)
    {
        cin >> A[i] ;
        i++ ;
    }
    cout << countPeaks( A , N);
    
    return 0;
}