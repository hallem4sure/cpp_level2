#include <iostream>
#include <iomanip>
#include <string>
#include <ctime>
#include <cstdlib>
using namespace std;
int RandomNumber(int From, int To)
{
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}
void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			arr[i][j] = RandomNumber(1, 100);
		}
	}
}
void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << setw(3) << arr[i][j] << " ";

		}
		cout << endl;
	}
}
int ColSum(int arr[3][3], short Rows, short ColsNumber)
{
	int Sum = 0;
	for (short j = 0; j < Rows; j++)
	{
		Sum += arr[j][ColsNumber];
	}
	return Sum;
}
void SumMatrixColsInArray(int arr[3][3],int arrSum[3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		arrSum[i] = ColSum(arr, i, Cols);
	}
}
void PrintEachColSum(int arr[3][3], short Rows, short Cols)
{
	for (short j = 0; j < Cols; j++)
	{
		cout << " Col " << j + 1 << " Sum = " <<
		ColSum(arr, Rows, j) << endl;
	}
}
int main()
{
	srand((unsigned)time(NULL));

	int arr[3][3];
	FillMatrixWithRandomNumbers(arr, 3, 3);

	cout << "The following is a 3x3 random matrix:\n";
	PrintMatrix(arr, 3, 3);

	cout << "The following are the sum of each col in the matrix\n";
	PrintEachColSum(arr, 3, 3);
	

	return 0;
}