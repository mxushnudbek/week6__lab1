#include <iostream>
#include <cmath>
using namespace std;
void fun(double a, double b) {
    double perimetr = 2 * a * b;
    double area = a * b;
    cout<<"Perimetr = "<< perimetr<<endl;
    cout << "Area = " << area << endl;
}
int main() {
    double a,  b;
    cout << "Enter sides a and b: ";
    cin >> a>>b;
    fun(a, b);
    return 0;
}