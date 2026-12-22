


/*
#include<iostream>
using namespace std;
int main()
{
    


//I am use this the code.



for(int j=65;j<=90;j++){
   
for(int i=65;i<=90;i++){
   
for(int k=65;k<=90;k++){
    cout<<char(j)<<char(i)<<char(k)<<endl;
}
}
}*/


#include<iostream>
using namespace std;

void printwordfromAAAtoZZZ()
{cout<<"\n";


    string word=" "; 
for(int j=65;j<=90;j++){
   
for(int i=65;i<=90;i++){
   
for(int k=65;k<=90;k++){


word=word+char(j);
word=word+char(i);
word=word+char(k);
cout<<word<<endl;
word="";
   
}
}

}

}
int main()
{
    

printwordfromAAAtoZZZ();
}