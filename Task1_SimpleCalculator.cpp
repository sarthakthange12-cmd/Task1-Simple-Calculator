#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    int choice;

    cout << "========== SIMPLE CALCULATOR ==========\n";

    cout << "Enter First Number: ";
    cin >> num1;

    cout << "Enter Second Number: ";
    cin >> num2;

    cout << "\nChoose Operation\n";
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "Enter Choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "Result = " << num1 + num2;
            break;

        case 2:
            cout << "Result = " << num1 - num2;
            break;

        case 3:
            cout << "Result = " << num1 * num2;
            break;

        case 4:
            if(num2 == 0)
                cout << "Error! Division by zero is not allowed.";
            else
                cout << "Result = " << num1 / num2;
            break;

        default:
            cout << "Invalid Choice!";
    }

    return 0;
}