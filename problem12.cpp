#include <iostream>
using namespace std;
int cubeofDigits(int num) {
    int sum=0;
    while (num>0) {
        int digit=num%10;
        sum+=digit*digit*digit;
        num /=10;
    }
    return sum;
}
void isArmstrong(int sum, int num) {
    if (sum==num)
        cout<<num<<"is armstrong"<<endl;
    else
        cout<<num<<" is not armstrong"<<endl;
}
int main() {
    int num;
    cout<<"enter a number: ";
    cin>>num;
    int sum=cubeofDigits(num);
isArmstrong(sum, num);
return 0;}