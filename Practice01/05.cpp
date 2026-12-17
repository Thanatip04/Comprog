#include <iostream>
using namespace std;
int findUnique(int A[], int N ){
    int i = 0 , freq[101] = {0};
     while (i < N){
        freq[A[i]]++ ;
        i++ ;
    }
    i = 0 ;
    while(i < N){
        if(freq[A[i]] == 1) return A[i];
        i++ ;
    }
    return 0 ;
}
int main(){
    int N ;
    cin >> N ;
    int A[N] ;
    int i = 0 , freq[101] = {0};
    while (i < N){
        cin >> A[i] ;
        freq[A[i]]++ ;
        i++ ;
    }
    // i = 0 ;
    // while (i < N){
    //     cout << "A["<<i<<"]"<< " : " << A[i] << " || ";
    //     cout << "freq[" <<A[i]<<"]"<< " : " << freq[A[i]] << endl ;
    //     i++ ;
    // }
    cout << findUnique( A , N ) ;
    
}