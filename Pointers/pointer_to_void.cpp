#include<iostream>
using namespace std;
int main()
{
	void* ptr;

	int a = 10;
	float b = 5.5;

	ptr = &a;

	cout << ptr << endl;
	cout << *(static_cast<int*>(ptr)) << endl;

	ptr = &b;

	cout << ptr << endl;
	cout << (*static_cast<float*>(ptr)) << endl;


	return 0;
}
