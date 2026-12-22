

/*#include<iostream>

using namespace std;
float readnumber()
{

	float  countarray;
	cout<<"plaese enter number\n";
			cin>>countarray;

	
	return countarray;
	
	
	}

	int myfloor(float number){
		int intpart;
		intpart=int(number);
		
		
			if(number>0)
			return intpart;
			else
		return	--intpart;
			
			
	}
int main(int argc, char *argv[])
{
	
	float number=readnumber();
	
	cout<<"My myfloor result : "<<myfloor(number)<<endl;
	cout<<"c++ floor result : "<<floor(number)<<endl;

	return 0;
}
thinking , I am  in code

*/

#include<iostream>

using namespace std;
float readnumber()
{

	float  countarray;
	cout<<"plaese enter number\n";
			cin>>countarray;

	
	return countarray;
	
	
	}


	int myfloor(float number){
	
		
			if(number>0)
			return int(number);
			else
		return	int (number)-1;
			
			
	}
int main()
{
	
	float number=readnumber();
	
	cout<<"My myfloor result : "<<myfloor(number)<<endl;
	cout<<"c++ floor result : "<<floor(number)<<endl;

	return 0;
}