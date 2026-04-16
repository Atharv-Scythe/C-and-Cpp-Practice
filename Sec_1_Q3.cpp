#include <iostream>
using namespace std;
int main()
{
    /* Q3. Scan n integers from user. Store them. Print addition of all n integers. */

    int n;

    cout << "\nEnter number of elements = ";
    cin >> n;

    int *arr = new int[n];

    cout << "\nEnter " << n << " integers:";
    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum = 0;

    for(int i = 0; i < n; i++)
    {
        sum +=  *(arr+i);
    }

    cout << "\nSum = " << sum;

    delete[] arr;

    return 0;
}
