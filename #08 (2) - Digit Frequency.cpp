#include<iostream>

using namespace std;
float readnumber(string  message){
float number;
do{
cout<<message<<endl;
cin>>number;
}while(number<=0);

return number;

}

int countdigitalfrequency( short digittocheck ,int number){
int number2=0;


int remainder=0;
while(number>0){
remainder=number%10;

number=number/10;
if(remainder==digittocheck)
++number2;
}
return number2;
} 
void printalldigitsfrequency(int number)
{
for(int i=0;i<10;i++){

short digittocheck=0;
digittocheck=countdigitalfrequency(i,number);
if(digittocheck>0)
cout<<" digit  : "<<i <<" : frequency  is : "<<digittocheck<<"  : time (s).\n";

}}

int main()
{
int number=readnumber("please  enter  the main  number?");

printalldigitsfrequency(number);



} 

