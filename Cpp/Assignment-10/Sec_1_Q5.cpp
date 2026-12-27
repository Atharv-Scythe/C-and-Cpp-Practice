#include <iostream>
using namespace std;
int main()
{
    /* Q5. WAP to create an array of 8 integers. Write a menu driven program 
       to implement following functions.
       - scan array
       - print array
       - find maximum
       - find minimum
       - search a number */

    int arr[8], choice, num , min,max;
    int found = 0;
    

    do
    {
        cout << "\n1. Scan Array";
        cout << "\n2. Print Array";
        cout << "\n3. Find Maximum";
        cout << "\n4. Find Minimum";
        cout << "\n5. Search Number";
        cout << "\n6. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            	cout<<"\nEnter 8 integers =";
                for(int i = 0; i < 8; i++)
                {
                   
                    cin >> arr[i];
                }
                break;

            case 2:
                cout << "\nArray elements: ";
                for(int i = 0; i < 8; i++)
                {
                    cout << arr[i] << " ";
                }
                break;

            case 3:
            {
                max = arr[0];
                for(int i = 1; i < 8; i++)
                {
                    if(arr[i] > max)
                    {
                        max = arr[i];
                    }
                }
                cout << "\nMaximum = " << max;
                break;
            }

            case 4:
                min = arr[0];
                for(int i = 1; i < 8; i++)
                {
                    if(arr[i] < min)
                    {
                        min = arr[i];
                    }
                }
                cout << "\nMinimum = " << min;
                break;
            

            case 5:
            
                cout << "\nEnter number to search: ";
                cin >> num;

                
                for(int i = 0; i < 8; i++)
                {
                    if(arr[i] == num)
                    {
                        found = 1;
                        break;
                    }
                }

                if(found == 1)
                {
				    cout << "\nNumber found";
				}
                else
                {
                	cout << "\nNumber not found";
				}
                break;
            

            case 6:
                 
                exit(0);
                break;

            default:
                cout << "\nInvalid choice";
        }

    } while(choice != 6);

    return 0;
}
