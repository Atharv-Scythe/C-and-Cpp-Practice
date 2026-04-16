#include <iostream>
using namespace std;
int main()
{
    /* Q4. Write a menu driven program for 4 arithmetic operations of 2 integers.
       Menu driven means using switch case. */

    int a, b, choice;
    cout<<"\nEnter 2 numbers =";
    cin>>a>>b;

    cout << "\n1. Addition";
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Division";
    cout << "\nEnter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "\nAdd= " << a + b;
            break;

        case 2:
            cout << "\nSub = " << a - b;
            break;

        case 3:
            cout << "\nMulti = " << a * b;
            break;

        case 4:
                cout << "\nDiv = " << a / b;
            
            break;

        default:
            cout << "\nInvalid choice";
    }

    return 0;
}
