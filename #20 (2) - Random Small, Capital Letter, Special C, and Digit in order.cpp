/*#include<iostream>
#include<cstdlib>
using namespace std;

/*enum enumrand{ smallletter='l',capitlletter='S',specialcharacter='$',digit=1};


void readrandnumber(enum enumrand ){
	int randnum;
	if(int(enumrand::smallletter)>=97&&int (enumrand::smallletter)<=122){
	randnum=rand()%(122-97+1)+97;
	cout<<char(randnum)<<endl;}
	
	 if(int(enumrand::capitlletter)>=65&&int(enumrand::capitlletter)<=90)
{randnum=rand()%(90-65+1)+65;
	cout<<char(randnum)<<endl;
	}
	if(int(enumrand::specialcharacter)>=33&&int(enumrand::specialcharacter)<=44)
{randnum=rand()%(44-33+1)+33;
	cout<<char(randnum)<<endl;}
	if(int(enumrand::digit)>=1&&int(enumrand::digit)<=10)
{randnum=rand()%(57-48+1)+48;
	cout<<char(randnum)<<endl;}}

int main()
{

	srand((unsigned)time(NULL));
		enumrand smallletter;
		readrandnumber(smallletter);
	
}*/


#include<iostream>
#include<cstdlib>
using namespace std;

int randomnumber(int from,int to){
	int randnum=rand()%(to-from+1)+from;
	return randnum;
	
	}
	enum enchartype{smallletter=1,capitlletter=2,specialcharacter=3,digit=4};
	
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
		int main(){
			
			srand((unsigned)time(NULL));
			cout<<getrandomcharacter(enchartype::smallletter)<<endl;
			cout<<getrandomcharacter(enchartype::capitlletter)<<endl;
			cout<<getrandomcharacter(enchartype::specialcharacter)<<endl;cout<<getrandomcharacter(enchartype::digit)<<endl;
			
			
			}