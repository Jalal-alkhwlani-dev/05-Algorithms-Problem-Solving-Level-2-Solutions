#include<iostream>
#include<string>

using namespace std;
enum enumprintprim{prim=1,notprim=2};
int readpositivenumber(string message)
{ int number=0;
do{

cout<<message<<endl;
cin>>number;


}while(number<=0);
return number;




}
enumprintprim  checkprim(int numbers)
{
int m = round (number/2);
 for(int count=2;count<=m;count++){
if(numbers%count==0)
return enumprintprim::notprim;
 }
return enumprintprim::prim;

}

void printprimnumberfrom1ton(int number){

cout<<"\n";
cout<<"prime number from "<<1<<"To "<<number;
cout<<"are:"<<endl; 
for(int i=1;i<=number;i++){
    if(checkprim(i)==enumprintprim::prim){
        cout<<i<<endl;
    }
}

}


int main ()
{

printprimnumberfrom1ton(readpositivenumber("please  enter  a  positive  number ?"));
return 0;
}













