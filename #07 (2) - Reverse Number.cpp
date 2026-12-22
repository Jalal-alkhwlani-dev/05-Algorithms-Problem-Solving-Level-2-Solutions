#include<iostream>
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

int reversenumber(int number){
int number2=0;
int remainder=0;
while(number>0){
remainder=number%10;

number=number/10;
number2=number2*10+remainder;
}
return number2;
} 


int main()
{

cout<<"\nreverse is "<<reversenumber(readnumber("enter number "));

}
