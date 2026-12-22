
#include<iostream>
#include<string>

using namespace std;
int readnumber(string  message){
int number;
do{
cout<<message<<endl;
cin>>number;
}while(number<=0);

return number;

}

bool isperfectnumber(int number)
{int sum=0;
for(int i=1;i<number;i++){
if(number%i==0){
sum+=i;}}
return number==sum;

}
int prcessingnumber(int number){



if(isperfectnumber(number))
cout<<"\n"<<number<<"is perfect number:";
else 
cout<<"\n"<<number<<"is not  perfect number:";


}






int main ()
{ 
prcessingnumber(readnumber("plaese enter number ?"));

return 0;
}













