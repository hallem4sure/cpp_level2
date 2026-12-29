#include<iostream>
using namespace std;

int main()
{
	
	int a = 10;
	int & b = a; // 10

	cout << a << endl;
	cout << b << endl;
	cout << &a << endl;
	cout << &b << endl;
	a = 20;
	cout << a << endl; // 20
	cout << b << endl; // 20
	b = 30;
	cout << a << endl; // 30
	cout << b << endl; // 30


	return 0;
}
