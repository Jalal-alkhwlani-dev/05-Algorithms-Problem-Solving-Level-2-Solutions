/*	#include<iostream>
using namespace std;

	int inputarray(int arr[10])
	{
		

	

			arr[0]=10;
				arr[1]=10;	arr[2]=10;	arr[3]=50;	arr[4]=50;	arr[5]=70;	arr[6]=70;	arr[7]=70;	arr[8]=70;	arr[9]=90;	
			
		
		
		}
		int printoriginal(int arr[10],int count )
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		   void addarrayelement( int number, int arr2[10],int &length ){
		  		
		  length++;
		  	arr2[length-1]=number;}
		  	
		  	
		  
		  void copyarray(int arr[10],int &length,int arr2[10])
		{
			int distinct=0;
			
			for(int i=0;i<10;i++){
				
			if(arr[i]!=distinct){
			
			distinct=arr[i];
			addarrayelement(arr[i],arr2,length);}
			
			}}
int main(int argc, char *argv[])
{
	
	int arr[10],count=0;
	
	 inputarray( arr);
	 printoriginal( arr,10 );
	 int arr2[10],length=0;
	 
	 copyarray(arr,length,arr2);
	 cout<<"\n";
	  printoriginal( arr2 ,length);
}thinking I am this .
*/

#include<iostream>
#include<cstdlib>
using namespace std;

	int fillarray(int arr[100],int &lengtharray)
	{
		
lengtharray=10;

	

			arr[0]=10;
				arr[1]=10;	arr[2]=10;	arr[3]=50;	arr[4]=50;	arr[5]=70;	arr[6]=70;	arr[7]=70;	arr[8]=70;	arr[9]=90;	
			
		
		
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
		  	
		  	  void addarrayelement( int number, int arr2[100],int &length ){
		  length++;
		  	arr2[length-1]=number;
		  	
		  	}
		
	void copydistinctnumberstoarray(int arr[100],int arr2[100], int count,int& destinationarray)
		{
			
			for(int i=0;i<count;i++){
				if(!isnumberinarray(arr[i],arr2,count)){
			addarrayelement(arr[i],arr2,destinationarray);}
			
			}}
		  	

int main(int argc, char *argv[])
{

	
		int sourcelength=0,arrsource[100];
		int arrdestination[100],destinationlength=0;
		
		fillarray(arrsource,sourcelength);
		cout<<"Array 1 element \n";
		printoriginal(arrsource,sourcelength);
	
		copydistinctnumberstoarray(arrsource,arrdestination,sourcelength,destinationlength);
			cout<<"\nArray 2 element \n";
		
		printoriginal(arrdestination,destinationlength);
	
			
		
				
		//this you thinking the  engineer Mohammad 9
	
	
	return 0;
	}



