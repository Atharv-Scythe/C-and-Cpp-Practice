#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	
	{
		/*char *p
		//Scan a string from user and print its length.
		//Do not declare your own variable.*/
			
		char *p;
		
		p=new char[40];
		
		cout<<"\nEnter a string =";
		cin.getline(p,40);
		
		int len = strlen(p);
		cout<<"\nThe length of the string = "<<len<<endl;
		delete []p;
	}
	
	
	{
		/*char *p,*q;
		//Scan 2 strings from user and check if they are equal or not.
		//Do not declare your own variable.*/
		char *p,*q;
		
		p=new char [100];
		q=new char [100];
		
		cout<<"\nEnter 2 strings = ";
		cin.getline(p,100);
		cin.getline(q,100);
		
		if(strcmp(p,q)==0)
		{
			cout<<"\n The 2 strings are equal";
		}
		else
		{
			cout<<"\nThe strings are not equal";
		}
		
		delete []p;
		delete []q;
	}
	
	{
		/*int *p;
		//Scan 3 integers from user and find their largest.
		//Do not declare your own variable.*/
		
		int *p;
		p=new int [3];
		
		cout<<"\nEnter 3 int values = ";
		cin>>*(p)>>*(p+1)>>*(p+2);
		
		*(p) = *(p)>*(p+1) ? *p : *(p+1);
		*p = *p>*(p+2) ? *p : *(p+2);
		
		cout<<"\nlargest Integer = "<<*p;
		
		delete []p;
	}
}
