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


		int inputarray(int arr[100],int count)
	{
		for(int i=0;i<count;i++){

			arr[i]=readrandnumber(1,100);}
		
		
		}
		int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		


int readrandnumber(int from,int to){
	int randnum=rand()%(to-from+1)+from;
	return randnum;
	}
	
	
		  
		  
		  void copyarray(int arr2[100] ,int arr[100], int count ){
		  		int j=count;
		  		for(int i=0;i<count;i++){
		  			j--;
		  		arr2[j]=arr[i];	
		  	
		  	}}
		  	
		  	
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount("plaese enter count element array ?");
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element : befor copy: \n";
		printoriginal(arr , count);
		int arr2[100];
			copyarray(arr2,arr,count);
	cout<<"\narray element  after copy\n";
		      printoriginal(arr2 , count);
	
	return 0;
	}
	