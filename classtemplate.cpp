#include<iostream> 
using namespace std;

template <class T>
class Calculator {
    private: 
        T num1, num2;
        public: 
            Calculator(T n1, T n2) {
                num1 = n1;
                num2 = n2;
            }
        T add() {
            return num1 + num2;
        }
        T subtract() {
            return num1 - num2;
        }
        T multiply() {
            return num1 * num2;
        }
        T divide() {
            return num1 / num2;
        }
        void display() {
            cout << "Numbers are: " << num1 << num2 << endl;
            cout << "Addition: " << add() << endl;
            cout << "Subtraction: " << subtract() << endl;
            cout << "Multiplication: " << multiply() << endl;
            cout << "Division: " << divide() << endl;
        }
    };

int main() {
    Calculator <int> c1(4,2);
    c1.display();
    Calculator <float> c2(4.4, 2.2);
    c2.display();

    return 0;
}
