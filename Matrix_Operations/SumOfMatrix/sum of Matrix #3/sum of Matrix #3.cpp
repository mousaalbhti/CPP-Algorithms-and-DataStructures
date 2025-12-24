#include <iostream>
#include <string>
#include<iomanip>
using namespace std;

int RandomNumber(int From, int To)
{
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}
void RandomMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
			arr[i][j] = RandomNumber(1, 99);

	}
}
void PrintMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)

			cout << setw(3) << arr[i][j];
		cout << endl;

	}
}
void SumOfEchRowMatrix(int arr[3][3], int ArrCopy[3], int Rows, int Columns)
{
	int sum = 0;
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Columns; j++)
			sum += arr[i][j];
		ArrCopy[i] = sum;
		sum = 0;
		cout << endl;


	}
}
	void PrintCopyArray(int ArrCopy[3])
	{
		for (int i = 0; i < 3; i++)
		{
			cout << "the sum of row" << i + 1 << " = " << ArrCopy[i];
			cout << endl;
		}
	}

int main()
{
	srand((unsigned)time(NULL));
	int arr[3][3];
	int ArrCopy[3];
	RandomMatrix(arr, 3, 3);
	PrintMatrix(arr, 3, 3);
	SumOfEchRowMatrix(arr,ArrCopy, 3, 3);
	PrintCopyArray(ArrCopy);

}

