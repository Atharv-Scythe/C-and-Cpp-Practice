#include<iostream>
using namespace std;
void addition(int  num[]);
int main()
{
	/*1.Scan array of 8 integers from user in main().Define function addition()
	to find addtion of all elements in array.*/
	
	int num[8];
	int i;
	cout<<"\nEnter 8 integers = ";
	for(i=0;i<8;i++)
	{
		cin>>num[i];
	}
	
	addition(num);
}
void addition(int  num[])
{
	int i;
	int add = 0;
	for(i=0;i<=7;i++)
	{
		add = add + *(num+i);
	}
	
	cout<<"\nAddition = "<< add ;
}
