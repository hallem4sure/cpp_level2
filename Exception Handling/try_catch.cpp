#include<iostream>
#include <vector>
using namespace std;
int main()
{
	vector<int>num{ 1,2,3,4 };

	try
	{
		cout << num.at(4) << endl;
	}

	catch (...)
	{
		cout << "out of the bound\n";
	}

	return 0;
}
