#include<iostream>
using namespace std;
void Function1(int a) // by value
{
	a++;
}
void Function2(int &a) // by ref
{
	a++;
}
int main()
{
	
	int a = 10;
	Function1(a);
	cout << "After Calling Function1 : " << a << endl;
	Function2(a);
	cout << "After Calling Function2 : " << a << endl;

	return 0;
}
