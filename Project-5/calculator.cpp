#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}
int sub(int a, int b) {
    return a - b;
}
int multi(int a, int b) {
    return a * b;
}
int divide(int a, int b) {
    return a / b;
}
int mod(int a, int b) {
    return a % b;
}

int main() {
    int choice;
    int num1, num2;

    while (true) {
        cout << endl;
        cout << "Press 1 for + " << endl;
        cout << "Press 2 for - " << endl;
        cout << "Press 3 for * " << endl ;
        cout << "Press 4 for / " << endl;
        cout << "Press 5 for % " << endl;
        cout << "Press 0 for the exit " << endl;

        cout << "Enter your choice : ";
        cin >> choice;

        if (choice == 0) {
            cout << "Exit from calculator..." << endl;
            break;
        }

        cout << "Enter the first number : ";
        cin >> num1;
        cout << "Enter the second number : ";
        cin >> num2;

        switch (choice) {

            case 1:
                cout << "Addition of " << num1 << " and " << num2 << " is " << add(num1, num2) << endl;
                break;

            case 2:
                cout << "Subtraction of " << num1 << " and " << num2 << " is " << sub(num1, num2) << endl;
                break;

            case 3:
                cout << "Multiplication of " << num1 << " and " << num2 << " is " << multi(num1, num2) << endl;
                break;

            case 4:
                if (num2 != 0)
                    cout << "Division of " << num1 << " and " << num2 << " is " << divide(num1, num2) << endl;
                else
                    cout << "zero is problem" << endl;
                break;

            case 5:
                if (num2 != 0)
                    cout << "Modulo of " << num1 << " and " << num2 << " is " << mod(num1, num2) << endl;
                else
                    cout << "zero is problem" << endl;
                break;


            default:
                cout << "Invalid choice" << endl;
        }
    }

    return 0;
}
