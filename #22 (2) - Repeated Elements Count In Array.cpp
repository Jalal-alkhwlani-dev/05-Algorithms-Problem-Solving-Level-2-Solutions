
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
	
	int inputarray(int arr[100],int count)
	{
		
	// arr[count];
		for(int i=0;i<count;i++){
cout<<"plaese enter element :array["<<i+1<<"]= ";
			cin>>arr[i];}
		
		
		}
	
		
		
	int printoriginal(int arr[100] , int count)
		{
		  cout<<"Original=";
		  	for(int i=0;i<count;i++){
		  		cout<<arr[i]<<" ";}
		  
		  
		  }		
	int searchaboutelement(int arr[100],int count ,int cheknumber){
		  	
		  	
		  int count2=0;
		  	
		  	
		  		for(int i=0;i<count;i++){
		  			
		  			if(cheknumber==arr[i])
		  			count2++;
		  			
		  			}
		  			cout<<cheknumber <<" is repaeted"
		  			               " :"<<count2<<"  time(s)\n";
		  	
		  	}
		
	int main()
	{
		
		int count=readarraycount("plaese enter count element array ?");
		int arr[100];
		inputarray(arr,count);
		
		printoriginal(arr , count);
		int chek=readarraycount("\nplaese enter number that"
		  	      " search about :");
		searchaboutelement(arr,count,chek);
		
		
		
		}
	
	