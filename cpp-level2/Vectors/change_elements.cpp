#include<iostream>
#include <vector>
using namespace std;
int main()
{
	vector<int>num{ 1,2,3,4 };

	cout << "Initial Vector : ";

	for (const int& i : num)
	{
		cout << i << " ";
	}

	cout << "\n\nUpdating Vector : ";

	for (int& i : num)
	{
		i = 20;
		cout << i << " ";
	}

	num[0] = 20;
	num[1] = 40;
	num.at(2) = 60;
	num.at(3) = 80;

	cout << "\n\nUpdating Vector : ";

	for (const int& i : num)
	{
		cout << i << " ";
	}

	return 0;
}
