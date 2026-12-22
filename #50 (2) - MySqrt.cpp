
/*#include<iostream>

using namespace std;
int readnumber()
{

	int  countarray;
	cout<<"plaese enter number\n";
			cin>>countarray;

	
	return countarray;
	
	
	}


	int mysqrt(int number){
	
		for(int i=2;i<=12;i++){
			
				for(int j=2;j<=12;j++){
			if(number%i==0&&i*j==number)
			return i;
		}}
			
	}
int main()
{
	
	int number=readnumber();
	
	cout<<"My mysqrt result : "<<mysqrt(number)<<endl;
	cout<<"c++ sqrt result : "<<sqrt(number)<<endl;

	return 0;}*/

#include<iostream>
#include<string>
using namespace std;
float readnumber()
{

	float  countarray;
	cout<<"plaese enter number\n";
			cin>>countarray;

	
	return countarray;
	
	
	}


	int mysqrt(float number){
	
	return pow(number,0.5);
			
	}
int main()
{
	
	float number=readnumber();
	
	cout<<"My mysqrt result : "<<mysqrt(number)<<endl;
	cout<<"c++ sqrt result : "<<sqrt(number)<<endl;

	return 0;}
