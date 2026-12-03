#include<iostream> 
using namespace std;

int main() {
    int num1, num2, num3;
    cout << "Enter num1: ";
    cin >> num1;
    cout << "Enter num2: "; 
    cin >> num2;
    try {
        if(num2==0) {
            throw num2;
        }
        else {
            num3 = num1/num2;
            cout << num3;
        }
    }
    catch(int d) {
        cout << "Divide by zero exception occured";
    }
    return 0;
}
