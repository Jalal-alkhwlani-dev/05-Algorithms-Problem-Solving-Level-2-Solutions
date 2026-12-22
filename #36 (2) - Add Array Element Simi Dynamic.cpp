/*	#include<iostream>
#include<cstdlib>
using namespace std;
	bool falseortrues()
		  	{
		  		bool falseortrue;
		  		cout<<"Do you want to add more  numbers?[0]No .yes[1] \n";
			cin>>falseortrue;
		  		
		  		return falseortrue;
		  		
		  		}
int readarraycount(int arr[100],int& number)
{

	bool countarray;

	cout<<"\nplease enter a number \n";

			cin>>arr[number];
				number++;
			
		
	while(falseortrues()){
				cout<<"\nplease enter a number \n";

			cin>>arr[number];
			number++;
				
	
			}
	
	return number;
	
	
	}
	
	
	int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
int main(int argc, char *argv[])
{	

int count=0;
		int arr[100];
		readarraycount(arr,count);
		
//	inputarray(arr,count);
cout<<"Array Length "<<count<<endl;
 cout<<"Array Element :";
	printoriginal(arr , count);
	
	return 0;
		thinking I am this .
		}
		
	*/
	
	
		#include<iostream>
#include<cstdlib>
using namespace std;
	int readarray(){int number;
	cout<<"\nplease enter a number \n";
	cin>>number;
	return number;}
	
	
void  addarrayelement(int numbers ,int arr[100],int& lengtharray)
{



lengtharray++;
			arr[lengtharray-1]=numbers;
			
}
	
	
	
	void inputnumbersinarray(int arr[100],int & lengtharray)
	
	{bool addarray=true;
	do{
			addarrayelement(readarray(), arr,lengtharray);
			
			cout<<"Do you want to add more  numbers?[0]No .yes[1] \n";
			cin>>addarray;
		  		
		  		
		
		
		}while(addarray);
		
		
		}
	int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
int main(int argc, char *argv[])
{	

int count=0;
		int arr[100];
	
		inputnumbersinarray(arr,count);

cout<<"Array Length "<<count<<endl;
 cout<<"Array Element :";
	printoriginal(arr , count);
	
	//this you thinking the  engineer Mohammad 9

	}