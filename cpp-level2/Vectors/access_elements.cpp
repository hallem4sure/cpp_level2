#include<iostream>
#include <vector>
using namespace std;
int main()
{
	vector<int>num{ 1,2,3,4 };

	cout << "Access using .at()\n";
	cout << num.at(0) << endl;
	cout << num.at(1) << endl;
	cout << num.at(2) << endl;
	cout << num.at(3) << endl;

	cout << "\nAccess using []\n";
	cout << num[0] << endl;
	cout << num[1] << endl;
	cout << num[2] << endl;
	cout << num[3] << endl;

	return 0;
}
