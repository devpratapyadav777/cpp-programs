#include <iostream>
using namespace std;

int main()
{
    int a, b, c, choice;
    cout <<"Enter first subjects marks:";
    cin >> a;

    cout <<"Enter second subjects marks:";
    cin >> b;

    cout <<"Enter third subjects marks:";
    cin >>c;

    cout << "\n1. Addiotion";
    cout <<  "\n2. Subtraction";
    cout << "\n3.  Multipcation";
    cout << "\n4.  Division";

    cout << "\nEnter your choice:";
    cin >> choice;

    switch (choice)
    { 
        case 1:
        cout << "Addition = " << a + b + c;
        break;

        case 2:
        cout << "Substraction = " << a - b - c;
        break;

        case 3:
        cout << "Multiplication = " << a * b * c;
        break;

        case 4:
        if (b != 0 && c != 0)
                cout << "Division = " << (float)a / b /c;
                else 
                    cout << "Cannot divide by zero";
                    break;

        default:
        cout << "Invalid choice";
        
 }

 return 0;
}