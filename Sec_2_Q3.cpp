#include<iostream>
using namespace std;
int strlength(char *p);
int main()
{
	/*3.Scan a string from user.Define function stringlength() which returns length of string.*/
	
	char str[100];
	cout<<"\nEnter a string = ";
	cin.getline(str,100);
	int len = strlength(str);
	
	cout<<"\nThe length of the string = "<<len;
	
	return 0;
}
int strlength(char *p)
{
	int i=0;
	while(*(p+i)!='\0')
	{
		i++;
	}
	
	return i;
}
