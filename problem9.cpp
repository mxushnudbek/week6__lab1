#include <iostream>
using namespace std;
int sum(int a, int b) { return(a+b);}
int substract(int a, int b) {return(a-b);}
int product(int a, int b) {return(a*b);}
int division(int a, int b) {
    if (b==0) {
        cout<<"Error: Division by zero!";
        return 0;
    }
    return (double) a / b;
}
int main() {
    int x,y;
    cout<<"ENTER two numbers: ";
    cin>>x>>y;
    cout<<"Sum = "<<sum(x,y)<<endl;
    cout<<"Substract = "<<substract(x,y)<<endl;
    cout<<"Product = "<<product(x,y)<<endl;
    cout<<"Division = "<<division(x,y)<<endl;
    return 0;
}
