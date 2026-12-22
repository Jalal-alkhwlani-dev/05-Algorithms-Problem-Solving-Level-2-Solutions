

/*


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
bool ischecknumber(int number)

{

    
}

int calculater(int number){
int modul=0;
int n2=0;
int remainder=0;
int n=1;
int  xx;
int b,b2;
while(number>0){
//xx=pow(10,n);

//b=xx;
remainder=number%10;
//b=pow(10,n2);
number=number/10;
cout<<remainder<<endl;
//number=number-modul;
n++;
n2++;}}

int main()
{

calculater(readnumber("enter number "));
return 0;
}


*/


#include<iostream>
using namespace std;

int ReadPositiveNumber(string Message)
{
	int Number = 0;

	do
	{
		cout << Message << endl;
		cin >> Number;

	} while (Number <= 0);

	return Number;
}

void PrintDigitsInReversedOrder(int Number)
{
	int Remainder = 0;

	cout << endl;

	while (Number > 0)
	{
		Remainder = Number % 10;
		Number /= 10;
		cout << Remainder << endl;
	}
}

int main()
{
	PrintDigitsInReversedOrder(ReadPositiveNumber("Please enter positive number?"));

	return 0;
}