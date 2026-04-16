#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	/*7.Scan 2 strings from user and check if they are equal or not.*/
	char str1[100],str2[100];
	cout<<"\nEnter two strings =";
	cin.getline(str1,100);
	cin.getline(str2,100);
	
	if(strcmp(str1,str2)==0)
	{
		cout<<"\nThe strings are Equal ";	
	}	
	else
	{
		cout<<"\nThe strings are not equal";
	}
	
	return 0;
	
}
