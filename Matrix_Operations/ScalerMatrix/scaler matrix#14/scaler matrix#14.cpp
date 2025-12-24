

#include <iostream>
#include <string>
#include<iomanip>
using namespace std;



void PrintMatrix(int arr[3][3], int Rows, int Colums)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			cout << arr[i][j] << "   ";
		}
		cout << endl;
	}

}

bool IsMatrixScalar(int arr[3][3], short Rows, short Colums)
{
	short FirstElemant = arr[0][0];
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Colums; j++)
		{
			if (i == j && arr[i][j]!= FirstElemant)
			{
				return false;
			}
			else if (i != j && arr[i][j] != 0)
			{
				return false;
			}
		}

	}
	return true;
}

int main()
{

	int arr[3][3] = { {9,0,0},{0,9,0},{0,0,9} };

	PrintMatrix(arr, 3, 3);
	cout << endl;
	if (IsMatrixScalar(arr, 3, 3))
		cout << "Yes,";
	else
		cout << "No,";

}

