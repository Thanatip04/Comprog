#include <iostream>
using namespace std;

int main() {
    int n, score[100], i = 0, max;
    double sum = 0 ;
    cin >> n;
    while (i < n) {
        cin >> score[i];
        sum = sum + score[i];
        i++;
    }
    max = score[0] ;
    i = 1;
    while (i < n) {
        if (score[i] > max) {
            max = score[i];
        }
        i++;
    }
    cout << "Max = " << max << endl;
    cout << "Average = " << sum / n << endl;
    return 0;
}
