#include<iostream>
using namespace std;

string inputpassword(string wordinput)
{
cout<<"plaese enter password ?";
cin>>wordinput;


return wordinput;


}
void printwordfromAAAtoZZZ(string acceptword)
{cout<<"\n";
int count=0;

    string word=""; 
for(int j=65;j<=90;j++){

for(int i=65;i<=90;i++){
   
for(int k=1;k<=9;k++){


   count++;

word=word+char(j);
word=word+char(i);
word=word+char(k);

cout<<word<<endl;

  if(word==acceptword) {
cout<<"password is  "<<word<<endl<<"Found  after "<<count <<"  Trial(s)";
return;
  }
  word="";
}
}

}

}
int main()
{
string word;
printwordfromAAAtoZZZ(inputpassword(word));


}