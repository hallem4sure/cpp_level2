#include<iostream>
using namespace std;
int main()
{
	int arr[4] = { 1,2,3,4 };
	int *p = arr;

	cout << "The Addresses : \n";

	cout << p << endl;
	cout << p+1 << endl;
	cout << p+2 << endl;
	cout << p+3 << endl;

	cout << "=================\n";

	cout << "The Values : \n";

	cout << *p << endl;
	cout << *(p + 1) << endl;
	cout << *(p + 2) << endl;
	cout << *(p + 3) << endl;


	return 0;
}
