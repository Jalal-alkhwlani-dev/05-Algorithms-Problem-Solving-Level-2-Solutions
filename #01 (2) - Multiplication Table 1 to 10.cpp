#include<iostream>
using namespace std;
void from(int g ){

for (int j=1;j<=10;j++){
    cout<<g*j;
    }
cout<<"\n";
}

void form2(){
    
for(int  i=1;i<=10;i++)
cout<<"\t"<<i;
    cout<<"\n_______________________________________________________________________________________\n";

for(int  i=1;i<=10;i++){
cout<<i<<"\t|   ";

for(int j=1;j<=10;j++)
{
cout<<i*j<<"\t";

}
cout<<"\n";

}
}
int main ()
{
    form2();



}


