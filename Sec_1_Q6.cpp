#include <iostream>
using namespace std;
int main()
{
    /* Q6. Scan 3 strings from user. Print them. */

    char str1[20],str2[20],str3[20];
    
    cout<<"\nEnbter 3 strings =";
    cin.getline(str1,20);
	cin.getline(str2,20);
	cin.getline(str3,20);
	
	cout<<'\n';
	
	cout<<str1<< "\n " << str2 << "\n" << str3 ;
	
    return 0;
}
