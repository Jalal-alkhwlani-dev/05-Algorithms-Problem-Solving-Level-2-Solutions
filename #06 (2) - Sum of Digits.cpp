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
int calculater(int number){
int sum=0;
int remainder=0;
while(number>0){
remainder=number%10;

number=number/10;
sum+=remainder;
}
return sum;
}


void printsumnumber(int number)
{
cout<<"sum of digitals="<<number;

}

int main()
{

printsumnumber(calculater(readnumber("enter number ")));

}
