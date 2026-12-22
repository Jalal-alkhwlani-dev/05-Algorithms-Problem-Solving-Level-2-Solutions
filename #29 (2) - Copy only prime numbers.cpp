#include<iostream>
#include<cstdlib>
using namespace std;
enum enprimnotprim{prim=1,notprim=2};

	enprimnotprim  checkprim(int number){
		int m=round(number/2);
		for(int  counter=2;counter<=m;counter++){
			
			if(number%counter==0)
			
			return enprimnotprim::notprim;
			
			}
			
			return enprimnotprim::prim;
		
		}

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

			arr[i]=readrandnumber(1,100);}
		
		
		}
		int printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
		  
		
		  	void copyprimnumber(int arr2[100],int arr[100], int count,int &count2)
		  	{
		  			int primnumber=0;
		  			for(int i=0;i<count;i++){		
		  			if(checkprim(arr[i])==enprimnotprim::prim){

		  			
		  	arr2[primnumber]=arr[i];
		  	
		  primnumber++;	}}
		  count2=--primnumber;
		  	
		  		}
		  	

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
		int count=readarraycount("plaese enter count element array ?");
		int arr[100];
		inputarray(arr,count);
		 cout<<"Array Element :";
		printoriginal(arr , count);
		int arr2[100];
		
		int count2=0;
		copyprimnumber(arr2,arr,count,count2);
		cout<<"\narray 2 elements after copy :\n"
		      " Array Element ";
		      printoriginal(arr2 , count2);
	
	return 0;
	}
	