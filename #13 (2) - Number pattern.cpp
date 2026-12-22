

#include<iostream>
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

    
for(int j=1;j<=number;j++){
    for(int i=1;i<=j;i++)
cout<<j;
cout<<"\n";


}


}

int main ()
{
printnumber(readpostivenumber("please enter a positive number"));



return 0;
}

