#include<iostream>
using namespace std;
int main()
{
	/*2.WAP to create an array of 8 integers.
	Store its base address in pointer p.Scan 8 integers
	using p.Print addition of all integers using p.*/
	
	int num[8];
	
	int *p = num;
	cout<<"\nEnter 8 integers =";
	int i;
	for(i=0;i<=7;i++)
	{
		cin>>*(p+i);
	}
	
	int max= *p;
	
	for(i=0;i<=7;i+=1)
	{
		if(*(p+i)>max)
		{
			max = *(p+i);
		}
	}
	
	cout<<"\nAnswer = "<<max;
	
	return 0;
}
