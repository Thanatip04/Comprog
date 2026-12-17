#include <iostream>
#include <cmath>
using namespace std;

double toRadians(double deg) {
    return deg * M_PI / 180.0;
}

double ladderHeight(double length, double deg) {
    return length * sin(toRadians(deg));
}

int main() {
    double L, deg;
    cin >> L >> deg;
    cout << "Height = " << ladderHeight(L, deg) << endl;
    return 0;
}
