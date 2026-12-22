#include<iostream>
#include<cstdlib>
using namespace std;

int randomnumber(int from,int to){
	int randnum=rand()%(to-from+1)+from;
	return randnum;
	
	}
	enum enchartype{smallletter=1,capitlletter=2,specialcharacter=3,digit=4};
	int readpositivenumber(string message){
		
		cout<<message<<endl;
		int number;
		cin>>number;
		while(number<0){
				cout<<message<<endl;
				
				cin>>number;
				if(number>0)
				return number;
				
			}
			return number;
		
		}
	
	char getrandomcharacter(enchartype   chartype)
	{
		switch(chartype)
		{
			case enchartype::smallletter:
			{
				return char(randomnumber(97,122));
				break;
				}
			case enchartype::capitlletter:
			{return char (randomnumber(65,90));
			break;
			}
				case enchartype::specialcharacter:
			{return char (randomnumber(33,47));
			break;
			}
			
				case enchartype::digit:
			{return char (randomnumber(48,57));
			break;
			}
			}
		
		}
		
		string generatword(enchartype charttype, short length){
			string word;
			for(int i=1;i<=length;i++){
				word=word+ getrandomcharacter(charttype);
				
				}
				return word;
				
			
			}
		
		
		string generatkey(){
			string key=" ";
			key=generatword(enchartype::capitlletter,4)+"-";
			key=key+generatword(enchartype::capitlletter,4)+"-";
			key=key+generatword(enchartype::capitlletter,4)+"-";
			key=key+generatword(enchartype::capitlletter,4);
			
		return key;
			}
			
			void generatkeys(short numberofkeys){
				for(int i=1;i<=numberofkeys;i++){
					cout<<"key ["<<i<<"]:";
					cout<<generatkey()<<endl;
					}
				
				} 
		
		int main(){
			
			srand((unsigned)time(NULL));
			
			
			generatkeys(readpositivenumber("plaese enter how many keys to generats?\n"));
			
			
			}