#include<iostream>
#include<vector>
using namespace std;
void ReadVector(vector<int>& Array)
{
	bool WannaAddMore = 1;
	int Number = 0;
	while (WannaAddMore)
	{
		cout << "Type The Number\n";
		cin >> Number;
		Array.push_back(Number);
		cout << "\nWanna To Add More ? \n (yes = 1, np = 0)\n";
		cin >> WannaAddMore;
	}
}
void PrintVector(vector<int>& Array)
{
	for (int c : Array)
	{
		cout << c << endl;
	}
}
int main()
{
	vector<int>Array;
	ReadVector(Array);
	PrintVector(Array);
	return 0;
}
