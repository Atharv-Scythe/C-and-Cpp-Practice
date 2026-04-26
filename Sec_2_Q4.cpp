#include<iostream>
using namespace std;
void copystring(char *p,char *c);
int main()
{
	/*4.Define your own function to copy one string into another.*/
	
	char str[100],copy[100];
	
	cout<<"\nEnter a string =";
	cin.getline(str,100,'\n');
	
	copystring(str , copy);
	
	cout<<"\nCopied string = "<<copy;
	
	return 0;
}
void copystring(char *p,char *c)
{
	int i=0;
	
	while(*(p+i)!=0)
	{
		*(c+i) = *(p+i);
		i++;
	}
	
	*(c+i) = *(p+i);
	
	cout<<"\nCopied "<<endl;
}
