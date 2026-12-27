#include <iostream>
using namespace std;
int main()
{
    /* Q1. WAP to understand working of new operator. */

    int *p = new int(10);

    cout << "Value stored using new (10): " << *p;
    cout << "\nAddress which will  be at heap =" << p ;

    delete p;//deleted the address of new();

    int n;
    cout << "\nEnter number of elements: ";
    cin >> n;

    p = new int[n];

    cout << "Enter elements:" << endl;
    for(int i = 0; i < n; i++)
    {
        cin >> *(p+i);
    }

    cout<<"\nEntered numbers are ";
    for(int i = 0; i < n; i++)
    {
        cout<<*(p+i)<<" ";
    }

    delete[] p;

    return 0;
}
