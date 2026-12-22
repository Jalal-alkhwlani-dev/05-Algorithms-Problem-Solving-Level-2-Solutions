
#include<iostream>
using namespace std;
float MyABS(float number){

if(number>0)
return number;
else
return number*-1;

}
float readnumber()
{

	float  countarray;
	cout<<"plaese enter number\n";
			cin>>countarray;

	
	return countarray;
	
	
	}

int main(int argc, char *argv[])
{
	
	float number=readnumber();
	cout<<"My ABS result : "<<MyABS(number)<<endl;
	cout<<"abs  result : "<<abs(number)<<endl;
	return 0;
}