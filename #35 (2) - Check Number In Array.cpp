/*#include<iostream>
#include<cstdlib>
using namespace std;

int readarraycount()
{

	int countarray;
	cout<<"\nenter number of element\n";
			cin>>countarray;
	while(countarray<0){
			cout<<"enter number of element\n";
			cin>>countarray;
			}
	
	return countarray;
	
	
	}
int readrandnumber(int from,int to){
	int randnum=rand()%(to-from+1)+from;
	return randnum;
	}
	
	
		int inputarray(int arr[100],int count)
	{
		
	// arr[count];
		for(int i=0;i<count;i++){

			arr[i]=readrandnumber(1,100);}
		
		
		}
		int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
		  
		bool  findnumberpositioninarray(int number,int arr[100], int count ){
		  	
		  	for(int i=0;i<count;i++){
		  		if(number==arr[i])
		  			return true;}
		  			
		  				
		  			return false;	}
		  	
		  	
		  	
		  	
		  	
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount();
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element :";
		printoriginal(arr , count);
		int number=readarraycount();
			bool numberposition =findnumberpositioninarray(number, arr,count);
			if(numberposition==false){
				cout<<"The you are  number  looking for is : "<<number<<endl;
		  							
		  						cout<<"The number  found its not found  :-(\n";
				
				}
				else {
					
						cout<<"The you are  number  looking for is : "<<number<<endl;
		  				cout<<"Yes ,The number  is found  :-)  "<<endl;
		  				
					}
	
	
	return 0;
	thinking I am this .	}
*/
	#include<iostream>
#include<cstdlib>
using namespace std;

int readarraycount()
{

	int countarray;
	cout<<"\nenter number of element\n";
			cin>>countarray;
	while(countarray<0){
			cout<<"enter number of element\n";
			cin>>countarray;
			}
	
	return countarray;
	
	
	}
int readrandnumber(int from,int to){
	int randnum=rand()%(to-from+1)+from;
	return randnum;
	}
	
	
		int inputarray(int arr[100],int count)
	{for(int i=0;i<count;i++){

			arr[i]=readrandnumber(1,100);}
		
		
		}
		int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
		  
		short findnumberpositioninarray(int number,int arr[100], int count ){
		  	
		  	for(int i=0;i<count;i++){
		  		if(number==arr[i])
		  			return i;}
		  			
		  				
		  			return -1;	}
		  	
		  	
		  	bool isnumberinarray(int number,int arr[100],int count)
		  	{
		  		return findnumberpositioninarray(number,arr,count)!=-1;
		  		
		  		}
		  	
		  	
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount();
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element :";
		printoriginal(arr , count);
		int number=readarraycount();
			
			if(!isnumberinarray(number,arr,count)){
				cout<<"The you are  number  looking for is : "<<number<<endl;
		  							
		  						cout<<"The number  found its not found  :-(\n";
				
				}
				else {
					
						cout<<"The you are  number  looking for is : "<<number<<endl;
		  				cout<<"Yes ,The number  is found  :-)  "<<endl;
		  				
					}
				
		//this you thinking the  engineer Mohammad 9
	
	
	return 0;
	}



