
#include<iostream>
#include<cstdlib>
using namespace std;
int readrandnumber(int from,int to){
	int randnum=rand()%(to-from+1)+from;
	return randnum;
	}

int main(int argc, char *argv[])
{
	srand((unsigned)time(NULL));
	
	cout<<readrandnumber(65,90)<<endl;
		cout<<readrandnumber(97,123)<<endl;
		cout<<readrandnumber(33,124);
	
}