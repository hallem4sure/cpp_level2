#pragma warning(disable : 4996)
#include<iostream>
#include <cctype>
using namespace std;
int main()
{
	time_t t = time(0);

	char* dt = ctime(&t); // convert in string form
	cout << "Local date and time is :  " << dt << endl;

	// converting now to tm struct for UTC date/tim
	tm* gmtm = gmtime(&t);

	dt = asctime(gmtm);
	cout << "UTC date and time is: " << dt;

	return 0;
}
