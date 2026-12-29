#include<iostream>
using namespace std;
int main()
{
	int* ptrX; // declare an int pointer
	float* ptrY; // declare a float pointer

	ptrX = new int; // dynamically allocate memory
	ptrY = new float;

	*ptrX = 50; // assigning value to the memory
	*ptrY = 10.5;

	cout << *ptrX << endl;
	cout << *ptrY << endl;

	delete ptrY; // deallocate the memory
	delete ptrX;


	return 0;
}
