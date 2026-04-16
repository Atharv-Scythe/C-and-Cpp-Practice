#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	/*9.Scan a string from user.Count number of words from string.*/
	
	char str[100];
	int w=1,i=0;
	cout<<"\nEnter a string =";
	cin.getline(str,100);
	
	while(str[i]!='\0')
	{
		if(str[i]==32)
		{
			w++;
		}
		
		i++;
	}
	
	cout<<"\nThe number of words in the string = "<<w;
	
	return 0;
}
