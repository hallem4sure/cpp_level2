#include<iostream>
#include<vector>
#include <string>
using namespace std;

int main()
{
	vector<int>Numbers;

	Numbers.push_back(10);
	Numbers.push_back(20);
	Numbers.push_back(30);
	Numbers.push_back(40);
	Numbers.push_back(50);

	cout << Numbers.size() << endl;

	cout << Numbers.front() << endl;

	cout << Numbers.back() << endl;

	cout << Numbers.capacity() << endl;

	cout << Numbers.empty() << endl;

	Numbers.pop_back();
	Numbers.pop_back();

	Numbers.clear();

	cout << Numbers.size() << endl;


	return 0;
}
