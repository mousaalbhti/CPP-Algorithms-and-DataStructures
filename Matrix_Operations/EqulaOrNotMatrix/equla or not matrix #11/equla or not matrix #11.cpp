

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
			arr[i][j] = RandomNumber(1, 10);

	}
}
void PrintMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			printf("%0*d ", 2, arr[i][j]);
		}
		cout << endl;
	}

}
short SumOfMatrix(int arr[3][3], short Rows, short Colums)
{
	short sum = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Colums; j++)
		{
			sum += arr[i][j];
		}
		
	}
	return sum;
}
bool IsMatrixSumEqual(int arr[3][3], int arr2[3][3], short Rows, short Colums)
{

	return (SumOfMatrix(arr, Rows, Colums) == SumOfMatrix(arr2, Rows, Colums));
		
}

int main()
{
	srand((unsigned)time(NULL));
	int arr[3][3],arr2[3][3];
	RandomMatrix(arr, 3, 3);
	PrintMatrix(arr, 3, 3);
	cout << "the second matrix"<<endl;
	RandomMatrix(arr2, 3, 3);
	PrintMatrix(arr2, 3, 3);
	if (IsMatrixSumEqual(arr, arr2, 3, 3))
		cout << "Yes, there equal";
	else
		cout << "No, there are Not equal";
	
}

