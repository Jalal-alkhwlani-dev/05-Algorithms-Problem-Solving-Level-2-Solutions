#include<iostream>
#include<string>
using namespace std;

string readtext( ){
	string text;
	cout<<"plaese enter  text ?\n";
	getline(cin,text);
	return text;
	}
string Encrypttext(string text,short encryptionkey){
	for (int i=0;i<=text.length();i++){
		
		text[i]=char((int )text[i]+encryptionkey);}
		return text;
		
		
	
	}
	
	string Decrypttext(string text,short encryptionkey){
	for (int i=0;i<=text.length();i++){
		
		text[i]=char((int )text[i]- encryptionkey);}
		return text;
		
		
	
	}

int main(int argc, char *argv[])
{
const 	short Encryptionkey=2;
string text= readtext();
	string textafterencryption=Encrypttext(text,Encryptionkey);
	string textafterdecryption=Decrypttext(textafterencryption,Encryptionkey);
	cout<<"Text Before Encryption :"<<text<<endl;
	cout<<"Text after Encryption : "<<textafterencryption <<endl;
	cout<<"Text after Decryption :  "<<textafterdecryption<<endl;
	

}