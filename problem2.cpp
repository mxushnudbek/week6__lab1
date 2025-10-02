#include <iostream>
using namespace std;

double acceleration(double v1, double v2, double t) {
    return (v2 - v1) / t;}
int main() {
    double v1, v2, t;
    cout << "Enter v1, v2 and t: ";
    cin >> v1 >> v2 >> t;
    cout << "Acceleration = " << acceleration(v1, v2, t) << endl;
    return 0;
}