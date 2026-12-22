
#include<iostream>

using namespace std;
float readnumber()
{

	float  countarray;
	cout<<"plaese enter number\n";
			cin>>countarray;

	
	return countarray;
	
	
	}

float getfractionpart(float number){
	
	return number-int(number);
	}
	int myround(float number){
		int intpart;
		intpart=int(number);
		float fractionpart=getfractionpart(number);
		
		if(abs(fractionpart)>=.5){
			if(number>0)
			return ++intpart;
			else
		return	--intpart;
			
			
			}
			else 
			return intpart;
		}

int main(int argc, char *argv[] )
{
	
	float number=readnumber();
	
	cout<<"My round result : "<<myround(number)<<endl;
	cout<<"c++ round result : "<<round(number)<<endl;

	return 0;
}