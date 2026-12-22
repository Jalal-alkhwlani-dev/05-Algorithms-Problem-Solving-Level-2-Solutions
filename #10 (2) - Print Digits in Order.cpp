/*#include<iostream>
//#include<string>
#include<cmath>
using namespace std;

float readnumber(string  message){
float number;
do{
cout<<message<<endl;
cin>>number;
}while(number<=0);

return number;

}

int countdigitalfrequency( int number){
int i=-1;
 int arr[i];

int remainder=0;
do{
remainder=number%10;
i++;
number=number/10;
arr[i]=remainder;


}while(number>0);
for(int j=i;j>=0;j--)
cout<<arr[j]<<endl;


} 

int main()
{int number=readnumber("please  enter  the main  number?");

} 
*/


#include<iostream>
//#include<string>
#include<cmath>
using namespace std;
int  readpostivenumber(string  message){
int number;
do{
cout<<message<<endl;
cin>>number;
}while(number<=0);

return number;

}
int reversenumber(int number)

{
int remainder=0,number2=0;
while(number>0)
{remainder=number%10;
number=number/10;
number2=number2*10+remainder;
cout<<remainder<<"+"<<10<<"*"<<number2<<"="<<number2<<endl;

}
return number2;

}
void  printdigits(int number){


    int remainder=0;
while(number>0)
{remainder=number%10;
number=number/10;
cout<<remainder<<endl;

}
}
int main ()
{printdigits(reversenumber(readpostivenumber("plaese enter a positive number?")));

/*code yuo mohammed abu hadhud*/
return 0;
}

