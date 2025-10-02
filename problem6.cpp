#include <iostream>
using namespace std;
int Factorial(int n = 1) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Factorial of " << n << " = " << Factorial(n) << endl;
    cout << "Factorial with no parameter = " << Factorial() << endl;
    return 0;
}