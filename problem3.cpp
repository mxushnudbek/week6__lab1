#include <iostream>
#include <cmath>
using namespace std;
void fun(double r) {
    double circumfrence = 2 * M_PI * r;
    double area = M_PI * r * r;
    cout<<"Circumfrence = "<<circumfrence<<endl;
    cout << "Area = " << area << endl;
}
int main() {
    double radius;
    cout << "Enter radius: ";
    cin >> radius;
    fun(radius);
    return 0;
}