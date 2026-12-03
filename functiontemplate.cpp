#include<iostream> 
using namespace std;

template <class Type>
Type Square (Type num) {
    return num*num;
}
int main() {
    int n1=3;
    cout << "Square of n1: " << Square(n1) << endl;

    float n2=4.5;
    cout << "Square of n2: " << Square(n2) << endl;

    double n3=3.162;
    cout << "Square of n1: " << Square(n3) << endl;
    return 0;
}
