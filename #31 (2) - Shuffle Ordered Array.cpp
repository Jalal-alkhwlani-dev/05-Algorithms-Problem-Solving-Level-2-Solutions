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
	void swep(int& A, int &B){
		int temp;
		temp=A;
		A=B;
		B=temp;
		
		}
int readrandnumber(int from,int to){
	int randnum=rand()%(to-from+1)+from;
	return randnum;
	}
	
	
		int inputarray(int arr[100],int count)
	{
		
	// arr[count];
		for(int i=0;i<count;i++){

			arr[i]=i+1;}
		
		
		}
		int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
		  
		  void shufflearray(int arr[100], int count ){
		  		for(int i=0;i<count;i++){
		  	swep(arr[readrandnumber(1,count)],arr[readrandnumber(1,count)]);}
		  	
		  	}
		  	
		  	
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount("plaese enter count element array ?");
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element : befor shuffle : \n";
		printoriginal(arr , count);
		
			shufflearray(arr,count);
	cout<<"\narray element  after shuffle\n";
		      printoriginal(arr , count);
	
	return 0;
	}
	