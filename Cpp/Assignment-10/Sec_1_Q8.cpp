#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	/*8.Scan 3 strings from user.Check if user has given "pune" in the string or not.*/
	
	char str[3][40];
	int i;
	
	for(i=0;i<3;i++)
	{
		cout<<"\nEnter the city name =";
		cin.getline(&str[i][40],40);	
	}
	
	for(i=0;i<=2;i++)
	{
		if(strcmp(&str[i][40],"pune")==0)
		{
			cout<<"\nString city name Pune is entered "	;
			break;
		}	
	}
	
	return 0;	
}
