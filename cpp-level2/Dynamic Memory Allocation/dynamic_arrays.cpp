#include<iostream>
using namespace std;
int main()
{
	int num;
	cout << "Type the total number of students\n";
	cin >> num;
	int* ptr;

	// memory allocation of num number of integers
	ptr = new int[num];

	for (int i = 0; i < num; i++)
	{
		cout << "Type grade of student : " << i + 1 << endl;
		cin >> *(ptr+i);
	}
	cout << "\nPrinting grades of students\n";
	cout << "===========================\n\n";
	for (int i = 0;i < num;i++)
	{
		cout << "Student Number : " << i+1 << " = " << *(ptr + i) << endl;
	}

	delete[] ptr;

	return 0;
}
