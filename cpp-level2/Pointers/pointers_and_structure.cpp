#include<iostream>
using namespace std;
struct stEmployee
{
	string Name;
	float Salary;
};
int main()
{
	stEmployee Employee1, *ptr;

	Employee1.Name = "Tom";
	Employee1.Salary = 10000;

	cout << Employee1.Name << endl;
	cout << Employee1.Salary << endl;

	ptr = &Employee1;
	cout << "Using pointers\n";
	cout << ptr->Name << endl;
	cout << ptr->Salary << endl;


	return 0;
}
