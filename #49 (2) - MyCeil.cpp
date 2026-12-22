#include<iostream>

using namespace std;
float readnumber()
{

	float  countarray;
	cout<<"plaese enter number\n";
			cin>>countarray;

	
	return countarray;
	
	
	}


	int myceil(float number){
	
		
			if(number>0)
			return int(number)+1;
			else
		return	int (number);
			
			
	}
int main()
{
	
	float number=readnumber();
	
	cout<<"My myceil result : "<<myceil(number)<<endl;
	cout<<"c++ ceil result : "<<ceil(number)<<endl;

	return 0;}
