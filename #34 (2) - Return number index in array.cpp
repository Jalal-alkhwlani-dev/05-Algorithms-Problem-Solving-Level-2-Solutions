
/*#include<iostream>
#include<cstdlib>
using namespace std;

int readarraycount(string message)
{

	int countarray;
	cout<<message;
			cin>>countarray;
	while(countarray<0){
			cout<<message<<endl;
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
		  
		  
		  void processecopy(int arr[100], int count ){cout<<"\nplease enter a number to search for ?\n";
		  int search;
		  cin>>search;
		  
		  		for(int i=0;i<count;i++){
		  			if(arr[i]==search){
		  				cout<<"The you are  number  looking for is : "<<search<<endl;
		  				cout<<"The number  found  at position : "<<i<<endl;
		  				cout<<"The number  found its order : "<<i+1<<endl;
		  				
		  					break;
		  				}
		  				else if (arr[i]!=search)
		  				{
		  							cout<<"The you are  number  looking for is : "<<search<<endl;
		  							
		  						cout<<"The number  found its not found  :-(\n";
		  						break;
		  					}
		  					else 
		  					{
		  						}
		  	}
		  	
		  	}
		  	
		  	
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount("plaese enter count element array ?");
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element :";
		printoriginal(arr , count);
		
			processecopy(arr,count);
		
	
	return 0;
	}
	
	thinking I am this .
	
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
		  
		  
		 short findnumberpositioninarray(int number,int arr[100], int count ){
		  	
		  	for(int i=0;i<count;i++){
		  		if(number==arr[i])
		  			return i;}
		  			
		  				
		  			return -1;	}
		  	
		  	
		  	
		  	
		  	
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount();
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element :";
		printoriginal(arr , count);
		int number=readarraycount();
			short numberposition =findnumberpositioninarray(number, arr,count);
			if(numberposition==-1){
				cout<<"The you are  number  looking for is : "<<number<<endl;
		  							
		  						cout<<"The number  found its not found  :-(\n";
				
				}
				else {
					
						cout<<"The you are  number  looking for is : "<<number<<endl;
		  				cout<<"The number  found  at position : "<<numberposition<<endl;
		  				cout<<"The number  found its order : "<<numberposition+1<<endl;
		  				
					}
		//this you thinking the  engineer Mohammad 
	
	return 0;
	}
	