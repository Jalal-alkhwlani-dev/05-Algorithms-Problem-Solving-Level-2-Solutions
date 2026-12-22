
#include<iostream>
#include<cstdlib>
using namespace std;

	void fillarray(int arr[100],int &lengtharray)
	{
		
lengtharray=8;

	

			arr[0]=10;
				arr[1]=10;
					arr[2]=10;
						arr[3]=50;
							arr[4]=50;	
							arr[5]=10;	
							arr[6]=10;
								arr[7]=10;	
		
		
		}

	
	
	
		void  printoriginal(int arr[100] , int count)
		{
		 
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
		  
		  
		  
		  bool ispalindromearray(int arr[100],int length){
		  	for(int i=0;i<length;i++){
		  	if(arr[i]!=arr[length-i-1])
		  	return false;
		  	}
		  	return true;
		  	
		  	}
		  
int main(int argc, char *argv[])
{
	int arr[100],lengtharray=0;
	fillarray(arr,lengtharray);
		cout<<"Array 1 element \n";
	printoriginal(arr,lengtharray);
	
	if(ispalindromearray(arr,lengtharray)){
		cout<<"\nyes  palindrome array :";
		
		}
		else 
		cout<<"\nnot palindrome  array";
		
		
}