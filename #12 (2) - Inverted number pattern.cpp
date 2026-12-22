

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

    
for(int j=number;j>=1;j--){
    for(int i=j;i>0;i--)
cout<<j;
cout<<"\n";


}


}

int main ()
{
printnumber(readpostivenumber("please enter a positive number"));



return 0;
}

