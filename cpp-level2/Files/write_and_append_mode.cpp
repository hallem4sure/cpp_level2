#include<iostream>
#include <string>
#include <fstream>
using namespace std;
int main()
{
	fstream MyFile;

	MyFile.open("MyFile.txt", ios::out | ios::app);

	if (MyFile.is_open())
	{
		MyFile << "This is a new line\n";

		MyFile.close();
	}

	return 0;
}
