#include<iostream>
using namespace std;
void count(int *p,int n)
{
	int i;
	int c=0;
	for(i=0;i<n;i++)
	{
		if(*(p+i) == 10)
		{
			c++;
		}
	}
	
	cout<<"\nThe number of occurences of 10 in the array = "<< c;
}
int main()
{
	/*2.Scan array of n integers in main();Define function count() 
	which will count occerences of 10*/	
	
	int n;
	int *p;
	cout<<"\nEnter the number of array elements you want =";
	cin>>n;
	
	p=new  int[n];
	
	int i=0;
	cout<<"\n Enter "<<n<<" number of integers for array =";
	while(i!=n)
	{
		cin>>*(p+i);
		i++;
	}
	
	count(p,n);
	
}


