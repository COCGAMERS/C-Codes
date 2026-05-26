#include <iostream>
#include <cmath>

using namespace std;

void displayMenu() {
    cout << "Select an operation to perform:\n";
    cout << "1. Addition (+)\n";
    cout << "2. Subtraction (-)\n";
    cout << "3. Multiplication (*)\n";
    cout << "4. Division (/)\n";
    cout << "5. Sine (sin)\n";
    cout << "6. Cosine (cos)\n";
    cout << "7. Tangent (tan)\n";
    cout << "8. Logarithm (log)\n";
    cout << "9. Exponentiation (pow)\n";
    cout << "0. Exit\n";
}

int main() {
    int choice;
    double num1, num2;

    while (true) {
        displayMenu();
        cin >> choice;

        if (choice == 0) {
            break;
        }

        switch (choice) {
            case 1:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                cout << "Result: " << num1 + num2 << endl;
                break;
            case 2:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                cout << "Result: " << num1 - num2 << endl;
                break;
            case 3:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                cout << "Result: " << num1 * num2 << endl;
                break;
            case 4:
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                if (num2 != 0) {
                    cout << "Result: " << num1 / num2 << endl;
                } else {
                    cout << "Error: Division by zero!" << endl;
                }
                break;
            case 5:
                cout << "Enter an angle in radians: ";
                cin >> num1;
                cout << "Result: " << sin(num1) << endl;
                break;
            case 6:
                cout << "Enter an angle in radians: ";
                cin >> num1;
                cout << "Result: " << cos(num1) << endl;
                break;
            case 7:
                cout << "Enter an angle in radians: ";
                cin >> num1;
                cout << "Result: " << tan(num1) << endl;
                break;
            case 8:
                cout << "Enter a number: ";
                cin >> num1;
                if (num1 > 0) {
                    cout << "Result: " << log(num1) << endl;
                } else {
                    cout << "Error: Logarithm of non-positive number!" << endl;
                }
                break;
            case 9:
                cout << "Enter base and exponent: ";
                cin >> num1 >> num2;
                cout << "Result: " << pow(num1, num2) << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
        cout << endl;
    }

    cout << "Exiting..." << endl;
    return 0;
}
