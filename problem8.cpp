#include <iostream>
using namespace std;
int maximum(int a, int b, int c) {
    int max=a;
    if (b>max) max=b;
    if (c>max) max=c;
    return max;
}
int minimum(int a, int b, int c) {
    int min=a;
    if (b<min) min=b;
    if (c<min) min=c;
    return min;
}
int main() {
    int a, b, c;
    cout<<"Enter three numbers: "<<endl;
    cin>>a>>b>>c;
    cout<< "Maximum is "<<maximum(a, b, c)<<endl;
    cout<< "Minimum is "<<minimum(a, b, c)<<endl;
    return 0;
}
