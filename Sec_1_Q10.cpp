#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	//10.Write a program to copy one string in another string.
	
	char str[100],copy[100];
	
	cout<<"\nenter a string =";
	cin.getline(str,100);
	
	strcpy(copy,str);

	cout<<"\n Copied string : "<<copy;
	
	return 0;
}
