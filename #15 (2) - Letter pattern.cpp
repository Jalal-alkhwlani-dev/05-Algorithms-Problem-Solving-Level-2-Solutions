/*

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
void printnumber(int number)

{
char j=64;
j=j+number;
    
for( j;j>number;j--){

    for(char i=65;i<=j;i++)
cout<<j;
cout<<"\n";


}


}

int main ()
{
printnumber(readpostivenumber("please enter a positive number"));



return 0;
}
*/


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
void printnumber(int number)

{

for(int j=65;j<=65+number-1;j++){

    for(int  i=1;i<=number-(65+number-1-j);i++)
cout<<char(j);
cout<<"\n";


}


}

int main ()
{
printnumber(readpostivenumber("please enter a positive number"));



return 0;
}


