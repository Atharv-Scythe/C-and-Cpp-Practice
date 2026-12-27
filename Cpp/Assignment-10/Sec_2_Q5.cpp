#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	/*5.Write a program to understand working of strcpy() library function.*/
	
	char str[100],copy[100];
	
	cout<<"\nEnter a string =";
	cin.getline(str,100,'\n');
	
	strcpy(copy,str);
	
	cout<<"\n Copieed string by strcpy() = "<<copy;
	
	return 0;
	
	
	
}
