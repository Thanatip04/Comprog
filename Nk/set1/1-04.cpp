#include <iostream>
#include <cmath>
using namespace std;

double distance(double x1, double y1, double x2, double y2) {
    double dx = x2 - x1;
    double dy = y2 - y1;
    return sqrt( dx*dx + dy*dy );
}

int main() {
    double a, b, c, d;
    cin >> a >> b >> c >> d;
    cout << "Distance = " << distance(a, b, c, d) << endl;
    return 0;
}
