
#include<iostream>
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
		  
		  cout<<endl;
		  }		
		  
		  int sumrandomnumber(int arr[100], int count){
		  	
		  	int sum=0;
		  	
		for(int i=0;i<count;i++){
		  		
		  	sum+=arr[i];
		}
		  		
		  		return sum;
		    	
		  	
		  	}

int main()
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount("plaese enter count element array ?");
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element :";
		printoriginal(arr , count);
		cout<<"sum of all number is : ";
		cout<<sumrandomnumber(arr,count);
		
	return 0;
	}
	