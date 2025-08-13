#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b; 
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b; 
}

int divide(int a, int b) {
    return a / b; 
}

int modulo(int a, int b) {
    return a % b; 
}

int main() {
    int choice = 1; 
    int num1, num2; 

    while (choice != 0) {
        cout << "WELCOME TO CALCULATOR"<< endl;
        cout << "=> Press 1 for +"<< endl;
        cout << "=> Press 2 for -"<< endl;
        cout << "=> Press 3 for *"<< endl;
        cout << "=> Press 4 for /"<< endl;
        cout << "=> Press 5 for %"<< endl;
        cout << "=> Press 0 for Exit" <<endl;
  

        cout << "==> Enter your choice: ";
        cin >> choice;

        if (choice == 0) {
            cout << "program closed..."<< endl;
            break;
        }

        cout << "=> Enter the two number: ";
        cin >> num1 >>num2;

        switch (choice) {
            case 1:
                cout << "Addition: " << add(num1, num2) << endl;
                break;
            case 2:
                cout << "Subtraction: " << subtract(num1, num2) << endl;
                break;
            case 3:
                cout << "Multiplication: " << multiply(num1, num2) << endl;
                break;
            case 4:
                if (num2 != 0)
                    cout << "Division: " << divide(num1, num2) << endl;
                else
                    cout << "Error: "<< endl;
                break;
            case 5:
                if (num2 != 0)
                    cout << "Modulo: " << modulo(num1, num2) << endl;
                else
                    cout << "Error:"<< endl;
                break;
            default:
                cout << "invalid "<< endl;
        }
    }

    return 0;
}