/*#include<iostream>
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

}
return number2;

}



int rereversenumber(int number){
int remainder=0,number2=0;
while(number>0)
{remainder=number%10;
number=number/10;
number2=+remainder;

}
return number2;

}
bool checkpalindrome(int number ,int number2){

if(number==number2)
return true;

}
void  printdigits(int number){

if(number!=true)
cout<<" No, it is NOT a palindrome \n";
else 
cout<<"yes , it is a palindrome \n";
    
}

int main ()
{int number=readpostivenumber("please enter a positive number");
    
    printdigits(reversenumber(checkpalindrome(rereversenumber(reversenumber(number)),reversenumber(number))));
this yuo from code 
return 0;
}*/

#include<iostream>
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

}
return number2;

}

bool checkpalindrome(int number ){


return number==reversenumber(number);

}
int main ()
{if(checkpalindrome(readpostivenumber("plaes enter a positive number")))
cout<<" yes, it is NOT a palindrome \n";
else 
cout<<"No, it is a palindrome \n";
    /*this code from mohammed abu hadhud */
return 0;
}

