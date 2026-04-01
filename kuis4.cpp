#include <iostream>
#include <ctype.h>
using namespace std;

int main() {
	
	int i;
	char *namaku, NM [6] = { 'c','a','n','d','r','a'};
	cout << "nama ku" << endl ;
	cout << "~~~~~~~" << endl;
	for (i=0; i<6; i++)
	{
		namaku = &NM[i];
		cout << " " << *namaku << endl;
	}
	cin.get();
}