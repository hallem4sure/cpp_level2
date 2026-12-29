#include<iostream>
#include <string>
#include <cctype>
using namespace std;
int main()
{
	char x;
	char y;

	x = toupper('a');
	y = tolower('B');

	cout << "Coverting a to A : " << x << endl;
	cout << "Coverting B to b : " << y << endl;

	cout << "isuuper('A') : " << isupper('A') << endl;
	cout << "islower('A') : " << islower('A') << endl;
	cout << "isdigit('A') : " << isdigit('A') << endl;
	cout << "ispunct('A') : " << ispunct('A') << endl;

	return 0;
}
