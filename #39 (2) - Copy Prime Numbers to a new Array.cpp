	#include<iostream>
#include<cstdlib>
using namespace std;
enum enprimnotprim{prim=1,notprim=2};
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

			arr[i]=readrandnumber(1,100);
			}
		
		
		}
		
		enprimnotprim  checkprim(int number){
		int m=round(number/2);
		for(int  counter=2;counter<m;counter++){
			
			if(number%counter==0)
			
			return enprimnotprim::notprim;
			
			}
			
			return enprimnotprim::prim;
		
		}

	
		  void addarrayelement( int number, int arr2[100],int &length ){
		  		
		  length++;
		  	arr2[length-1]=number;}
		  	
		  	
		
	void copyoddarray(int arr[100],int arr2[100], int count,int& length2array)
		{
			
			for(int i=0;i<count;i++){
			if(checkprim(arr[i])==enprimnotprim::prim){
			addarrayelement(arr[i],arr2,length2array);}}
			
			}
		int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
		  
		
		  	
		  	
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount("plaese enter count element array ?");
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element :";
		printoriginal(arr , count);
		int arr2[100],length=0;
		copyoddarray(arr,arr2,count,length);
		cout<<"\narray 2 prim number :\n"
		      " Array Element ";
		      printoriginal(arr2 , length);
	
	return 0;
}