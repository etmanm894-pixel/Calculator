#include <iostream>
using namespace std;

int main() {
    double num1;
    double num2;
    char playAgain;
    char opr;

    do {
        cout << "* === Simple Calculator === *" << endl;
        cout << "* Enter the first number : ";
        cin >> num1;
        cout << "* Enter the operator (+, -, *, /) : ";
        cin >> opr;
        cout << "* Enter the second number : ";
        cin >> num2;

        switch (opr) {
            case '+':
                cout << num1 << " + " << num2 << " = " << num1 + num2 << endl;
                break;
            case '-':
                cout << num1 << " - " << num2 << " = " << num1 - num2 << endl;
                break;
            case '*':
                cout << num1 << " * " << num2 << " = " << num1 * num2 << endl;
                break;
            case '/':
                if (num2 != 0) {
                    cout << num1 << " / " << num2 << " = " << num1 / num2 << endl;
                } else {
                    cout << " * Cannot divide by zero it is wrong ! \n";
                }
                break;
            default:
                cout << " * Invalid Operator * " << endl;
        }

        cout << "Do You Want To Perform Another Calculation ? (y / n) : \n";
        cin >> playAgain;
        cout << "---------------------------------\n";

    } while (playAgain == 'Y' || playAgain == 'y');

    cout << "Thank you for using the calculator ! :\n";

    return 0;
}