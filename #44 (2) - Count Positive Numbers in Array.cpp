
#include<iostream>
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
		
	
		for(int i=0;i<count;i++){

			arr[i]=readrandnumber(-110,100);}
		
		
		}
		int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
		  
		  int positivenumber(int arr[100], int count ){
		  		int number=0;
		  		for(int i=0;i<count;i++){
		  	
		  	if(arr[i]>=0)
		  	number++;
		  	}
		  	return number;
		  	}
		  	
		  	
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount("plaese enter count element array ?");
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element :";
		printoriginal(arr , count);
	
		cout<<"\ncount positive number in array  : "<<	positivenumber(arr,count);

	
	return 0;
	}
